// Structures from wiki/vanilla-1.12.1/spec/types.md, category /spec.
// Headless from the repo root: -postScript ApplyTypes.java
//@category WoW

import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.ArrayDataType;
import ghidra.program.model.data.ByteDataType;
import ghidra.program.model.data.CategoryPath;
import ghidra.program.model.data.DataType;
import ghidra.program.model.data.DataTypeConflictHandler;
import ghidra.program.model.data.DataTypeManager;
import ghidra.program.model.data.PointerDataType;
import ghidra.program.model.data.StructureDataType;
import ghidra.program.model.data.Undefined;

public class ApplyTypes extends GhidraScript {

	private static final Pattern SIZE_HEX = Pattern.compile("^Size `(0x[0-9a-fA-F]+)`\\.");
	private static final Pattern SIZE_DEC = Pattern.compile("^Size ([0-9]+)\\.");
	private static final Pattern BULLET = Pattern.compile(
			"^- `\\+0x([0-9a-fA-F]+)` (\\S+?)(?: through `\\+0x([0-9a-fA-F]+)` (\\S+))?$");
	private static final CategoryPath SPEC = new CategoryPath("/spec");

	@Override
	public void run() throws Exception {
		String text = Files.readString(Paths.get(System.getProperty("user.dir"), "wiki", "vanilla-1.12.1",
				"spec", "types.md"));
		String[] lines = text.split("\\R", -1);
		DataTypeManager dtm = currentProgram.getDataTypeManager();
		DataType pointer = pointerType(dtm);
		List<Integer> heads = new ArrayList<>();
		for (int i = 0; i < lines.length; i++) {
			if (isHeading(lines[i])) {
				heads.add(i);
			}
		}
		int created = 0;
		int skipped = 0;
		String connection = "missing";
		String opengl = "missing";
		for (int h = 0; h < heads.size(); h++) {
			int start = heads.get(h);
			int end = h + 1 < heads.size() ? heads.get(h + 1) : lines.length;
			String title = headingText(lines[start]);
			boolean noConst = false;
			boolean drop20b = false;
			Integer size = null;
			List<Field> fields = new ArrayList<>();
			for (int i = start + 1; i < end; i++) {
				String line = lines[i].trim();
				if (line.contains("no constant allocation")) {
					noConst = true;
				}
				if (line.contains("at_0x20b") && line.contains("is not a field")) {
					drop20b = true;
				}
				if (size == null) {
					Matcher hex = SIZE_HEX.matcher(line);
					if (hex.lookingAt()) {
						size = Integer.decode(hex.group(1));
					} else {
						Matcher dec = SIZE_DEC.matcher(line);
						if (dec.lookingAt()) {
							size = Integer.parseInt(dec.group(1));
						}
					}
				}
				Matcher bullet = BULLET.matcher(line);
				if (!bullet.matches()) {
					continue;
				}
				int off = Integer.parseInt(bullet.group(1), 16);
				String name = bullet.group(2);
				if (bullet.group(3) != null) {
					int to = Integer.parseInt(bullet.group(3), 16);
					fields.add(new Field(off, to - off + 1, name, true));
				} else if (drop20b && off == 0x20b) {
					continue;
				} else if ("pointer".equals(name)) {
					fields.add(new Field(off, pointer.getLength(), name, false));
				} else {
					fields.add(new Field(off, 1, name, false));
				}
			}
			if (noConst) {
				skipped++;
				continue;
			}
			if (size == null) {
				continue;
			}
			if ("Connection".equals(title)) {
				connection = "0x" + Integer.toHexString(size);
			} else if ("OpenGL device".equals(title)) {
				opengl = "0x" + Integer.toHexString(size);
			}
			String legal = structName(title);
			StructureDataType struct = new StructureDataType(SPEC, legal, size, dtm);
			place(struct, fields, size, pointer, drop20b);
			if (struct.getLength() != size) {
				throw new IllegalStateException(legal + " length 0x" + Integer.toHexString(struct.getLength())
						+ " != 0x" + Integer.toHexString(size));
			}
			dtm.addDataType(struct, DataTypeConflictHandler.REPLACE_HANDLER);
			created++;
		}
		println("ApplyTypes created=" + created + " skipped=" + skipped + " connection=" + connection
				+ " opengl=" + opengl);
	}

	private static DataType pointerType(DataTypeManager dtm) {
		DataType pointer = dtm.getDataType("/pointer");
		if (pointer == null || pointer.getLength() <= 0) {
			pointer = new PointerDataType(dtm);
		}
		if (pointer.getLength() <= 0) {
			throw new IllegalStateException("pointer length " + pointer.getLength());
		}
		return pointer;
	}

	private static void place(StructureDataType struct, List<Field> fields, int size, DataType pointer,
			boolean drop20b) {
		boolean[] taken = new boolean[size];
		if (drop20b && 0x20b < size) {
			taken[0x20b] = true;
		}
		List<Field> arrays = new ArrayList<>();
		for (Field field : fields) {
			if (field.array) {
				arrays.add(field);
			} else {
				put(struct, field, field.start, field.length, taken, size, pointer);
			}
		}
		for (Field field : arrays) {
			int end = field.start + field.length;
			int i = field.start;
			while (i < end) {
				while (i < end && taken[i]) {
					i++;
				}
				int run = i;
				while (i < end && !taken[i]) {
					i++;
				}
				if (run < i) {
					put(struct, field, run, i - run, taken, size, pointer);
				}
			}
		}
	}

	private static void put(StructureDataType struct, Field field, int start, int length, boolean[] taken, int size,
			DataType pointer) {
		if (start < 0 || length <= 0 || start + length > size) {
			throw new IllegalStateException(field.name + " at 0x" + Integer.toHexString(start) + " len 0x"
					+ Integer.toHexString(length) + " outside 0x" + Integer.toHexString(size));
		}
		for (int i = start; i < start + length; i++) {
			if (taken[i]) {
				throw new IllegalStateException("overlap " + field.name + " at 0x" + Integer.toHexString(i));
			}
		}
		DataType dt;
		if (!field.array && "pointer".equals(field.name)) {
			dt = pointer;
		} else if (field.array) {
			dt = new ArrayDataType(ByteDataType.dataType, length, -1, struct.getDataTypeManager());
		} else {
			dt = Undefined.getUndefinedDataType(length);
		}
		struct.replaceAtOffset(start, dt, -1, field.name, null);
		for (int i = start; i < start + length; i++) {
			taken[i] = true;
		}
	}

	private static boolean isHeading(String line) {
		int i = 0;
		while (i < line.length() && line.charAt(i) == '#') {
			i++;
		}
		return i > 0 && i < line.length() && line.charAt(i) == ' ';
	}

	private static String headingText(String line) {
		int i = 0;
		while (i < line.length() && line.charAt(i) == '#') {
			i++;
		}
		return line.substring(i + 1).trim();
	}

	static String structName(String heading) {
		String n = heading.replace("::", "_").replace(':', '_').replace(' ', '_');
		StringBuilder sb = new StringBuilder(n.length());
		for (int i = 0; i < n.length(); i++) {
			char c = n.charAt(i);
			if (Character.isLetterOrDigit(c) || c == '_') {
				sb.append(c);
			} else {
				sb.append('_');
			}
		}
		return sb.toString();
	}

	private static final class Field {
		final int start;
		final int length;
		final String name;
		final boolean array;

		Field(int start, int length, String name, boolean array) {
			this.start = start;
			this.length = length;
			this.name = name;
			this.array = array;
		}
	}
}
