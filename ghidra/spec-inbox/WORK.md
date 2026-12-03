# Work packet: WoW 1.12.1 clean-room spec

Do this packet. Do not re-investigate the tree. Do not resume the workflow `fill-spec-inbox`. It was stopped on purpose. Do not launch `name-wave`, `name-ready`, `name-leaf`, `name-remain`, or `name-string`. Naming is finished.

The executable is already mapped: 38,670 functions, every one named, listings under `ghidra/decompiled/`. This packet turns those listings into prose an implementer can code from, then records the recovered sizes in the Ghidra project.

## Done

Stop when every line below is true.

- Every id in `ghidra/spec-inbox/manifest/index.json` has a file `ghidra/spec-inbox/<id>.md` that follows `ghidra/spec-inbox/RULES.md`.
- Those files are merged into the chapters listed below. Each chapter lives under `wiki/vanilla-1.12.1/spec/`.
- `wiki/vanilla-1.12.1/spec/movement.md` exists and contains the closed movement formulas from the pages named in the movement step.
- `wiki/vanilla-1.12.1/gaps.md` is the two lists in the gaps step.
- `tools/ghidra/ApplyTypes.java` has been run once. Every `spec/types` page that states a constant size exists as a Ghidra structure.
- `tools/ghidra/ApplySpecPlates.java` has been run once.
- DumpIndex has been run. `ghidra/index/` matches the program.
- VerifySymbols complete is 38,670 functions and 0 failures.
- Coverage shows 0 instructions outside functions.
- VerifyWiki is 0 failures. `check_symbols.py` is 0 failures.
- No decompiler listing, shader program text, signature block, or Maiev.mod contents was added to the wiki.

## Do not

- Do not open `Maiev.mod`. Do not write a Warden scan reply. Host opcodes 0x02E6 and 0x02E7 may be named. The module bytes may not.
- Do not print shader program text, the bytes at 0x007ffbb0, or a 0x104-byte signature block.
- Do not write a way to produce a GlueXML, FrameXML, or MPQ signature, or a CRC a check would accept for a modified file. Result codes are allowed. GlueXML and FrameXML `.sig` results are 0 missing, 1 bad size or failed check, 2 sixteen-byte mismatch, 3 match. MPQ status values 1, 2, 3, and 5 may be stated.
- Do not paste a decompiler listing into the wiki or into an inbox file.
- Do not compile `ghidra/decompiled/`.
- Do not edit LibWoW. Do not add `src/storm`, `src/engine`, or `src/wow`. Empty headers are not added ahead of a recovered type.
- Do not invent a vtable. `ghidra/index/vtables.jsonl` is empty because no complete-object locator exists. Do not attach a pointer run to a class.
- Do not rename a function. Do not edit `ghidra/symbols.json` except for the plate step, and that step does not change names.
- Do not edit files under `wiki/vanilla-1.12.1/modules/`. `tools/ghidra/check_symbols.py` regenerates them.
- Do not copy `ghidra/decomp-work/` or `ghidra/WoW1121.pre-recover/` over `ghidra/WoW1121`.
- Do not pass `--force` to `tools/ghidra/import.sh`.
- Do not borrow a public wowm field name as a measured fact. Write "public note, not read here" only when the bytes were not read.
- A name is written only when this executable contains the string. A WoWDBDefs 1.12.1.5875 name is marked "DBD name, not an exe string."
- `wiki/vanilla-1.12.1/spec/00-corrections.md` wins when an older page disagrees.
- One process only runs Ghidra, and only in the Ghidra step. Workers do not open Ghidra. Ghidra is `/home/deckardcain/ghidra-12.1`. The project is `ghidra/WoW1121`, program `/WoW.exe`.

## Already on disk

- Rules: `ghidra/spec-inbox/RULES.md`
- Corrections: `wiki/vanilla-1.12.1/spec/00-corrections.md`
- Spec index: `wiki/vanilla-1.12.1/spec/README.md`
- Batch list: `ghidra/spec-inbox/manifest/index.json` (106 ids)
- One manifest per id: `ghidra/spec-inbox/manifest/<id>.json`
- Generator, already run: `tools/ghidra/build_spec_batches.py`. Do not regenerate unless a manifest is missing.
- Two inbox files already exist: `ghidra/spec-inbox/opcodes-05.md` and `ghidra/spec-inbox/opcodes-07.md`. Read each one. Keep it when it follows RULES.md, names the manifest functions, and ends with a line that starts with `Not entered:`. Rewrite it when it pastes a listing, prints a withheld byte block, or skips the manifest functions.
- The guide index already links the spec directory from `wiki/vanilla-1.12.1/guide/00-read-this.md`.

A listing path is `ghidra/decompiled/<digits 3-4 of the 8-digit address>/<8 digits>.c`. Address 0x00465c50 is `ghidra/decompiled/46/00465c50.c`. The manifest field `listing` is that path. Trust it.

## Step 1. Fill the inbox

For each id in `manifest/index.json`, in order, if `ghidra/spec-inbox/<id>.md` is missing or fails the keep test above, write that file and nothing else.

Read, in this order:

1. `ghidra/spec-inbox/RULES.md`
2. `ghidra/spec-inbox/manifest/<id>.json`
3. Every path in that manifest's `wiki` array.
4. Every `listing` path. A types batch stores listings under `sites`, not on the top object. Read every site. If a listing is long, read it in chunks. Record widths, compares, stores, and the failure return.

Write `ghidra/spec-inbox/<id>.md` with this shape:

- Heading: the batch id.
- One section per opcode, per script name, or per descriptor.
- Each section starts with the address, the catalog name, and the size from the manifest. Do not change them.
- Then the reads in order, each with a width. Then the compares and their constants. Then the stores and their offsets. Then the failure return.
- A field with no string in the executable is `at_0xN` or "unnamed uint32".
- A callee you did not open is "not entered" plus its address.
- A handler that returns without a read is the sentence "reads nothing."
- Last line: `Not entered:` followed by those addresses, or `Not entered: none`.

If the manifest task names a system and the listed function does not implement it, search `ghidra/symbols.json` for that system's catalog name and read the listing you find. Put that address in the section. Do not describe a body you did not read.

Do not edit the wiki in this step. Do not edit the manifest. Workers that run in parallel must each own one id and must not touch another id's file.

### Batch order and destination

The `chapter` field in the manifest is where step 2 merges the file. The `group` field exists only on script batches.

| Ids | Chapter | What the file must contain |
|---|---|---|
| opcodes-01 through opcodes-16 | spec/opcodes.md | One width layout per registered opcode on those handlers, or "reads nothing." |
| script-01, script-02, script-03 | spec/script.md | Unit script names. Arguments, return count, failure return, update field or packet, send opcode if it sends. |
| script-04 | spec/script.md | Cast script names. Same row shape. |
| script-05 | spec/script.md | Guild. |
| script-06 | spec/script.md | Taxi. |
| script-07 | spec/script.md | Loot. |
| script-08 | spec/script.md | Pet. |
| script-09 | spec/script.md | Battlefield. |
| script-10 through script-15 | spec/script.md | Get*. |
| script-16 through script-21 | spec/script.md | Set*. |
| script-22 through script-28 | spec/script.md | Remaining script names. |
| types-01 through types-14 | spec/types.md | RTTI descriptors that have a name push. A constant allocation size, then stores inside that size. No constant size is the line "no constant allocation." |
| objects-create, objects-values, objects-destroy, objects-move, objects-ctors | spec/objects.md | Create block, values mask, destroy, movement record, eight constructors. |
| login-create, login-cipher | spec/login.md | Character-create byte count. Whether the auth-response header is encrypted. |
| services-mail, services-group, services-world, services-pet | spec/services.md | The holes named in each manifest task. |
| services-cache | spec/cache.md | WDB record widths. Name a field only when the image names it. |
| input-pump, input-bind, input-bus | spec/input.md | Window tags, binding-to-bit, empty bus indexes. |
| input-cvar | spec/cvars.md | Name, default, clamp. An unopened callee stays unknown. |
| render-device, render-m2, render-wmo, render-adt, render-light, render-fx, render-ui | spec/render.md | Device state, M2, WMO, ADT, light, particles, UI draw. No shader text. |
| appear-geoset, appear-item, appear-creature, appear-create | spec/appearance.md | Geoset ranges, item display, creature display, create-packet byte count. Body slots 0, 1, 4, and 7 stay unnamed. |
| sound-music, sound-voice | spec/sound.md | Zone music and voice. Missing constants stay unknown. |
| types-connection, types-login, types-mgr, types-move, types-unit, types-device | spec/types.md | Objects recovered from stores, not from a vtable. |
| ui-frame, ui-button, ui-scroll, ui-edit, ui-model, ui-html, ui-slider | spec/ui.md | Widget sizes and the measure rules the functions compute. |
| events-core | spec/events.md | How an event id is signaled, and the ids these functions pass. |
| dbc-spell, dbc-char, dbc-world | spec/dbc.md | File-order columns. DBD names marked external. |
| boot | spec/boot.md | Straight-line boot order and the failure edges. |
| anim-gates | spec/animation.md | The gates `re9-anim.md` left open, or "unknown" with the address that was read. |

### Facts that must be measured, not copied

`spec/00-corrections.md` names three sentences that disagree. The batches below own them. Do not pick the older sentence.

- `login-create` and `appear-create` count the bytes `CMSG_CHAR_CREATE` (opcode 0x0036) writes after the name. `protocol.md` says both eight bytes and nine tokens. Write the count the writer stores.
- `login-cipher` reads 0x005b5630, 0x005b65f0, 0x005b5450, and 0x005b41b0. Challenge 0x01ec and session 0x01ed are clear. State whether the `SMSG_AUTH_RESPONSE` header passes through the 40-byte cipher.
- `objects-move` reads `MovementInfo_ReadRecord` at 0x0047eba0. State the bit the instruction tests. Do not copy 0x00000200 over a different immediate.

### Type rules

Skip `NTempest::C3Vector`. It is already `wiki/vanilla-1.12.1/catalog/c3vector.md` and `src/c3vec`.

For a descriptor, keep a size only when the function that pushes the RTTI name passes a constant byte count to the allocator. Stores at offsets below that size are fields. Name a field only when it is capacity, count, or a pointer. Every other field is `at_0xN`. Drop a store past the allocation. Drop a second size. Do not attach a pointer run.

There is no RTTI descriptor named unit, player, item, movement, login, or `CGxDevice`. Those objects are the `types-connection`, `types-login`, `types-mgr`, `types-move`, `types-unit`, and `types-device` batches.

## Step 2. Merge into the spec

Do this only after step 1. One writer. Read the inbox files. Write the chapter files. Do not paste listings while merging.

Create or replace these files:

- `wiki/vanilla-1.12.1/spec/opcodes.md` from opcodes-01 through opcodes-16. One row per opcode: direction, then fields by width. Keep "reads nothing." Keep "not entered."
- `wiki/vanilla-1.12.1/spec/script.md` from script-01 through script-28. One row per script name.
- `wiki/vanilla-1.12.1/spec/objects.md` from the five objects batches.
- `wiki/vanilla-1.12.1/spec/login.md` from the two login batches.
- `wiki/vanilla-1.12.1/spec/services.md` from the four services batches. Leave a service alone when an older page already lists every field and the inbox file agrees.
- `wiki/vanilla-1.12.1/spec/cache.md` from services-cache.
- `wiki/vanilla-1.12.1/spec/input.md` from input-pump, input-bind, and input-bus.
- `wiki/vanilla-1.12.1/spec/cvars.md` from input-cvar.
- `wiki/vanilla-1.12.1/spec/render.md` from the seven render batches. Repeat the lerp by pointing at `00-corrections.md`. Do not add shader text.
- `wiki/vanilla-1.12.1/spec/appearance.md` from the four appear batches.
- `wiki/vanilla-1.12.1/spec/sound.md` from the two sound batches.
- `wiki/vanilla-1.12.1/spec/ui.md` from the seven ui batches.
- `wiki/vanilla-1.12.1/spec/events.md` from events-core.
- `wiki/vanilla-1.12.1/spec/dbc.md` from the three dbc batches.
- `wiki/vanilla-1.12.1/spec/boot.md` from boot. Name 0x006400e0 only if the inbox file says the listing supports a name.
- `wiki/vanilla-1.12.1/spec/types.md` from types-01 through types-14 and the six `types-*` object batches. One heading per descriptor or object. A descriptor with no constant size stays the one line "no constant allocation."
- `wiki/vanilla-1.12.1/spec/animation.md` from anim-gates plus the closed blend already written in `wiki/vanilla-1.12.1/re8-anim.md` and `wiki/vanilla-1.12.1/re7-anim.md`. Do not rewrite those formulas. Do not rename step-up results 0, 1, and 2.
- `wiki/vanilla-1.12.1/spec/movement.md` from the closed formulas in `wiki/vanilla-1.12.1/re7-move.md`, `wiki/vanilla-1.12.1/simulation.md`, and `wiki/vanilla-1.12.1/movement.md`. This file is a promotion, not a new read of the binary. Include step rise, slope, gravity 19.291105, the 250 ms substep, the spline quotients, and the Catmull-Rom weights those pages already print. Point step-up results 0, 1, and 2 at the compares. Do not invent labels for them. Point the transport bit at the result in `spec/objects.md`.

Each chapter starts with the state or the struct, then the ordered steps, then the constants, then a heading "Unknown" for searches that came back empty, then the function addresses the chapter uses.

Update `wiki/vanilla-1.12.1/spec/README.md` with a link to every chapter.

Point these stale sentences at the spec chapter. Do not delete the lab notes `re2` through `re9`.

- `wiki/vanilla-1.12.1/guide/08-graphics.md` still says no four-layer equation was found. Point it at `spec/00-corrections.md`.
- `wiki/vanilla-1.12.1/formats.md` still calls the liquid header-bit assignment unconfirmed. Point it at `spec/00-corrections.md`.
- `wiki/vanilla-1.12.1/ui.md` still calls the `AbsDimension` divisor unnamed. Point it at `spec/00-corrections.md`.

`re4`, `re5`, and `re6` pages stay free of backticks. New spec pages are not in the top-level claim glob. Do not add a backtick address to a top-level `wiki/vanilla-1.12.1/*.md` file. A pointer sentence in those three stale pages must not introduce a new backtick address.

## Step 3. Audit

Read each chapter and answer one question: can an implementer code this without opening a listing?

Fail the chapter when a width is missing, a callee the chapter depends on is still "not entered," or a wowm name is presented as a measured fact. Write the failure as a line in `ghidra/spec-inbox/audit.md`: chapter, what is missing, which inbox id owns it.

Re-open only that id. Fix the inbox file. Merge that section again. Do not reopen a search the chapter already lists under Unknown.

## Step 4. Ghidra, one process

Do this only after step 3 has no open failures.

Write `tools/ghidra/ApplyTypes.java`. It reads `wiki/vanilla-1.12.1/spec/types.md`. For each heading that states one constant size and a list of offsets, create a Ghidra structure of that size. Field names are the page's names, including `at_0xN`. Skip a heading that says "no constant allocation." Do not create a vtable. Do not set a function signature.

Write `tools/ghidra/ApplySpecPlates.java`. For each function address cited by a file under `wiki/vanilla-1.12.1/spec/`, set the function plate to `spec/<file>: ` plus the one sentence that cites it. Do not change the function name. Do not plate a structural `Store_` or `DAT_` function beyond the summary it already has. Lua, zlib, bzip2, PCRE, and Expat get one plate for the library, not one plate per function. The plate says the client uses Lua 5.0, with no debug library, and a call ceiling of 200.

Run them headless, no re-analysis, from the repo root:

```
/home/deckardcain/ghidra-12.1/support/analyzeHeadless ghidra/WoW1121 WoW1121 \
  -process WoW.exe -noanalysis -scriptPath tools/ghidra \
  -postScript ApplyTypes.java \
  -scriptlog ghidra/verify/apply-types.log
```

Then, in a second process, not the same process:

```
/home/deckardcain/ghidra-12.1/support/analyzeHeadless ghidra/WoW1121 WoW1121 \
  -process WoW.exe -noanalysis -scriptPath tools/ghidra \
  -postScript ApplySpecPlates.java \
  -scriptlog ghidra/verify/apply-plates.log
```

Rename a global only when a types page proves that store is a field. Do not bulk-rename the 60,588 rows in `ghidra/index/globals.jsonl`. They have no names today. The schema is addr, from, access, width.

Then run the existing DumpIndex script the same headless way, `-noanalysis`, so `ghidra/index/` matches the program. Read `tools/ghidra/DumpIndex.java` for its arguments before you invent any.

A thrown Ghidra script can still leave the shell status at 0. Read the script log and the verify file.

## Step 5. Verify

From the repo root:

```
python3 tools/ghidra/extract_claims.py
python3 tools/ghidra/check_files.py
python3 tools/ghidra/check_symbols.py
```

Then headless, separate processes, `-noanalysis`:

- `VerifySymbols.java` in complete mode. The report must say checked 38670, complete true, failures 0. The previous report is `ghidra/verify/symbols-complete.txt`.
- `Coverage.java`. Instructions outside functions must stay 0. `ghidra/verify/coverage.log` is the stale 2026-10-15 log. Do not trust it.
- `VerifyWiki.java` against `ghidra/claims.json`, writing `ghidra/verify/wiki.txt`. Failures must stay 0. The current claim count is 1,389. If a top-level page edit changed a backtick address, fix that sentence and extract claims again before accepting the run.

`extract_claims.py` reads only `wiki/vanilla-1.12.1/*.md`. It does not read `spec/`, `guide/`, `catalog/`, or `modules/`.

## Step 6. Replace gaps.md

Replace the body of `wiki/vanilla-1.12.1/gaps.md` with two lists. Keep the page at that path.

Known and specified: a link to each file under `wiki/vanilla-1.12.1/spec/`.

Still unknown, and why:

- Names the image does not contain. Combat-rating slots past `PLAYER_FIELD_COMBAT_RATING_1`. Step-up results 0, 1, and 2. Opcodes 0x2a7 and 0x330. `PLAYER_BYTES_2` byte 1. Any other unnamed byte a chapter lists under Unknown.
- Withheld on purpose. The Maiev image and scan replies. Shader program text. Signature blocks. The bytes at 0x007ffbb0.
- Searches that finished empty. One line each, with the function that was read.

An empty search is a result. Do not turn it into another batch.

## Order

1. Fill missing inbox files.
2. Merge chapters, movement page, and the three stale pointers.
3. Audit, then fix only the failed sections.
4. Apply types, apply plates, DumpIndex.
5. Verify.
6. Replace `gaps.md`.

Do not start step 4 before step 3 is clean. Do not start step 6 before step 5 is green.
