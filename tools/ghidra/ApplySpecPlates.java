// One plate line per spec citation, on the function entry.
// Headless, from the repo root, no script args: -postScript ApplySpecPlates.java
//@category WoW

import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.DirectoryStream;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.CodeUnit;
import ghidra.program.model.listing.Function;

public class ApplySpecPlates extends GhidraScript {

	private static final long LO = 0x00401000L;
	private static final long HI = 0x007fefffL;
	private static final Pattern ADDR = Pattern.compile("`(0[xX][0-9A-Fa-f]+)`");
	private static final Pattern LINK = Pattern.compile("!?\\[([^\\]]*)]\\([^)]*\\)");

	// Lowest cited entry of one vendored library, and the spec files that cite it.
	private static final class Anchor {
		long addr = -1L;
		final LinkedHashSet<String> files = new LinkedHashSet<>();
		final HashSet<Long> funcs = new HashSet<>();

		void cite(long v, String file) {
			funcs.add(v);
			if (addr < 0L || v < addr) {
				addr = v;
				files.clear();
				files.add(file);
			} else if (v == addr) {
				files.add(file);
			}
		}
	}

	@Override
	public void run() throws Exception {
		Path spec = findSpec();
		if (spec == null) {
			println("ApplySpecPlates spec dir not found");
			throw new IllegalStateException("wiki/vanilla-1.12.1/spec not found");
		}
		Map<Long, List<String>> lines = new LinkedHashMap<>();
		Set<String> first = new HashSet<>();
		Set<Long> noFunction = new HashSet<>();
		Set<Long> skipped = new HashSet<>();
		Map<String, Anchor> libs = new LinkedHashMap<>();

		for (Path path : listMd(spec)) {
			String file = path.getFileName().toString();
			String text = Files.readString(path, StandardCharsets.UTF_8);
			for (String raw : text.split("\n", -1)) {
				String line = raw.endsWith("\r") ? raw.substring(0, raw.length() - 1) : raw;
				Matcher m = ADDR.matcher(line);
				while (m.find()) {
					long v = Long.parseUnsignedLong(m.group(1).substring(2), 16);
					if (v < LO || v > HI) {
						continue;
					}
					Function fn = getFunctionAt(address(v));
					if (fn == null) {
						noFunction.add(v);
						continue;
					}
					String name = fn.getName();
					if (name == null) {
						name = "";
					}
					if (skipName(name)) {
						skipped.add(v);
						continue;
					}
					String kind = libraryOf(name);
					if (kind != null) {
						libs.computeIfAbsent(kind, k -> new Anchor()).cite(v, file);
						continue;
					}
					if (!first.add(file + "\0" + v)) {
						continue;
					}
					String sentence = sentenceOf(line, m.start(), m.end());
					if (sentence.isEmpty()) {
						continue;
					}
					lines.computeIfAbsent(v, k -> new ArrayList<>()).add("spec/" + file + ": " + sentence);
				}
			}
		}

		int plates = 0;
		for (Map.Entry<Long, List<String>> e : lines.entrySet()) {
			Address addr = address(e.getKey());
			for (String line : e.getValue()) {
				if (appendPlate(addr, line)) {
					plates++;
				}
			}
		}
		int collapsed = 0;
		for (Map.Entry<String, Anchor> e : libs.entrySet()) {
			Anchor anchor = e.getValue();
			collapsed += anchor.funcs.size();
			if (anchor.addr < 0L || anchor.files.isEmpty()) {
				continue;
			}
			String line = vendorLine(e.getKey(), plateFile(e.getKey(), anchor));
			if (line != null && appendPlate(address(anchor.addr), line)) {
				plates++;
			}
		}
		println("ApplySpecPlates plates added=" + plates + " addresses with no function=" + noFunction.size()
				+ " Store_/DAT_ skipped=" + skipped.size() + " library functions collapsed=" + collapsed);
	}

	// Period, then whitespace or end of line. A period inside a number, name, or path is not a boundary.
	private String sentenceOf(String line, int from, int to) {
		int start = 0;
		for (int j = from - 1; j >= 0; j--) {
			if (sentencePeriod(line, j)) {
				start = j + 1;
				break;
			}
		}
		int end = line.length();
		for (int j = to; j < line.length(); j++) {
			if (sentencePeriod(line, j)) {
				end = j + 1;
				break;
			}
		}
		return plain(line.substring(start, end));
	}

	private static boolean sentencePeriod(String line, int j) {
		if (line.charAt(j) != '.') {
			return false;
		}
		if (j + 1 >= line.length()) {
			return true;
		}
		return Character.isWhitespace(line.charAt(j + 1));
	}

	private static String plain(String raw) {
		String s = raw.replace("`", "");
		Matcher m = LINK.matcher(s);
		StringBuffer sb = new StringBuffer();
		while (m.find()) {
			m.appendReplacement(sb, Matcher.quoteReplacement(m.group(1)));
		}
		m.appendTail(sb);
		s = sb.toString();
		s = s.replace("**", "").replace("__", "");
		s = s.replaceFirst("^\\s*#{1,6}\\s+", "");
		s = s.replaceFirst("^\\s*>\\s+", "");
		s = s.replaceFirst("^\\s*[-+*]\\s+", "");
		s = s.replace("|", " ");
		return s.replaceAll("\\s+", " ").trim();
	}

	private boolean skipName(String name) {
		return name.startsWith("Store_") || name.startsWith("DAT_") || name.startsWith("thunk_")
				|| name.startsWith("Copy_") || name.startsWith("Return");
	}

	// Live-name tokens only. One summary plate, not the citing sentence.
	private String libraryOf(String name) {
		if (token(name, "lua") || token(name, "luaL")) {
			return "lua";
		}
		if (token(name, "zlib") || token(name, "inflate") || token(name, "deflate")) {
			return "zlib";
		}
		if (token(name, "BZ2_")) {
			return "bzip2";
		}
		if (token(name, "pcre")) {
			return "pcre";
		}
		if (token(name, "XML_Parse") || token(name, "Expat")) {
			return "expat";
		}
		return null;
	}

	private static boolean token(String name, String token) {
		int from = 0;
		while (from <= name.length() - token.length()) {
			int i = name.indexOf(token, from);
			if (i < 0) {
				return false;
			}
			if (i == 0 || !Character.isLetterOrDigit(name.charAt(i - 1))) {
				return true;
			}
			from = i + 1;
		}
		return false;
	}

	private String plateFile(String kind, Anchor anchor) {
		if ("lua".equals(kind) && anchor.files.contains("script.md")) {
			return "script.md";
		}
		return anchor.files.iterator().next();
	}

	private String vendorLine(String kind, String file) {
		if ("lua".equals(kind)) {
			return "spec/" + file + ": The client uses Lua 5.0, with no debug library, and a call ceiling of 200.";
		}
		String library = switch (kind) {
			case "zlib" -> "zlib";
			case "bzip2" -> "bzip2";
			case "pcre" -> "PCRE";
			case "expat" -> "Expat";
			default -> null;
		};
		if (library == null) {
			return null;
		}
		return "spec/" + file + ": The client vendors " + library + ".";
	}

	private boolean appendPlate(Address addr, String line) {
		CodeUnit cu = currentProgram.getListing().getCodeUnitAt(addr);
		if (cu == null) {
			return false;
		}
		String prev = cu.getComment(CodeUnit.PLATE_COMMENT);
		if (prev != null && prev.contains(line)) {
			return false;
		}
		cu.setComment(CodeUnit.PLATE_COMMENT, prev == null || prev.isEmpty() ? line : prev + "\n" + line);
		return true;
	}

	private Address address(long v) {
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
	}

	private Path findSpec() {
		Path rel = Paths.get("wiki", "vanilla-1.12.1", "spec");
		Path dir = Paths.get(System.getProperty("user.dir", ".")).toAbsolutePath();
		for (; dir != null; dir = dir.getParent()) {
			Path candidate = dir.resolve(rel);
			if (Files.isDirectory(candidate)) {
				return candidate;
			}
		}
		return null;
	}

	private List<Path> listMd(Path spec) throws IOException {
		List<Path> files = new ArrayList<>();
		try (DirectoryStream<Path> ds = Files.newDirectoryStream(spec, "*.md")) {
			for (Path p : ds) {
				if (Files.isRegularFile(p)) {
					files.add(p);
				}
			}
		}
		files.sort(Comparator.comparing(p -> p.getFileName().toString()));
		return files;
	}
}
