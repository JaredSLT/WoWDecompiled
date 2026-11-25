# UI replacement facts

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (https://github.com/samwhosung/wow-1121-client-internals), specifically ui.md, glue.md, text-layout.md, and minigame.md; facts already in the UI pages are not repeated.

## Script slots

`0x0076a0d0` is the base script-name resolver. A match returns the frame plus the slot. A miss returns 0. The slot the UI page skips between `OnLoad` and `OnUpdate` is `OnSizeChanged` at +`0x120`. Between `OnEnter` and `OnKeyUp` the slots are `OnLeave` +`0x148`, `OnMouseDown` +`0x150`, `OnMouseUp` +`0x158`, `OnMouseWheel` +`0x160`, `OnDragStart` +`0x168`, `OnDragStop` +`0x170`, `OnReceiveDrag` +`0x178`, `OnChar` +`0x180`, and `OnKeyDown` +`0x188`.

## User scale

Neither dword at frame +`0xb8` nor the dword at +`0xbc` is a width or a height. `0x00769090` stores 1.0 in both and stores `0xff` in the alpha byte at +`0xc8`. `0x0076ac10` is the writer for +`0xb8`. `0x0076ac50` is the writer for +`0xbc`. Each keeps the old value when its force flag is clear and the absolute change sits inside the float at `0x008029d4`. `0x00775140` is the Lua `SetScale` method. Its second argument must be a number. A number that is not greater than 0, the pair of zero dwords at `0x00802970` and `0x00802974`, raises the text at address `0x00879748`. Otherwise it passes that number to `0x0076ac10` with the force flag clear. So +`0xb8` is the scale `SetScale` writes.

`0x0076ac90` multiplies +`0xbc` by +`0xb8`. `0x00768360` stores that product at layout +`0x58`, which is frame +`0x7c`, the `layoutScale` the UI page already names. A product that is not greater than 0 returns 0 and raises error `0x57`. A changed product also zeroes the four cached-rect dwords at layout +`0x40` and clears bit 0 of the flags at layout +`0x3c`. The same product is then written, through `0x0076ac50`, into +`0xbc` of each child linked from frame +`0x300`. A child's +`0xbc` is therefore the parent's (+`0xbc` times +`0xb8`).

## Screen-root pointers

`0x00764180` is the screen-root constructor. It zeroes +`0x1128`, +`0x112c`, +`0x1130`, and +`0x1134`, and it publishes the object in the dword at `0x00cf0bd8`. No name string is attached to those four slots. The game-UI init writes them on the object in the dword at `0x00b4e240`:

`0x00492b50` is the pointer stored at +`0x1128`. One path requires event type immediate `0x400500c8` and the dword at event +`0x14` equal to 4. That immediate is not an import.

0x00492c00 is the pointer stored at +`0x112c`. It returns 1 when the dword at ecx +`8` equals immediate `0x400500cb`, and 0 otherwise.

`0x00492e90` is the pointer stored at +`0x1130`. One path signals event id `0x1ff`. The store in `0x0051b9a5` writes `DISPLAY_SIZE_CHANGED` into the dword at `0x00be1994`. That slot minus address 0x00be1198, divided by 4, is id 0x1ff. This function also reads the aspect float in the dword at `0x00b4e30c`.

0x00493050 is the pointer stored at +`0x1134`. It returns 1. Its input name was not found.

Glue writes only +`0x1130`. On the object in the dword at `0x00b41d84` that slot receives `0x0046abe0`. The other three glue slots are not written there.

## Edges, queue, SetAllPoints, rect

An unset edge is the +infinity bits `0x7f800000`, the float at `0x0081d56c`, copied into the dword at `0x00cf550c`. `0x007671a0` is the X scan and `0x007671f0` is the Y scan. Each takes a count of 3, resolves anchor `layout + 4 + id * 4`, and returns the first result that is not +infinity. If none qualify, the scan returns the dword at `0x00cf550c`.

`0x007674d0` is the top edge. It Y-scans the three ids at `0x0081c3dc`: 0, 1, 2. `0x007673d0` is the left edge. It X-scans `0x0081c3d0`: 0, 3, 6. `0x00767540` is the right edge. It X-scans `0x0081c3e8`: 2, 5, 8. `0x007675b0` is the bottom edge. It Y-scans `0x0081c3f4`: 6, 7, 8. The center column is the array at `0x0081c3b8` (1, 4, 7) on X. The center row is the array at `0x0081c3c4` (3, 4, 5) on Y. Those two are not edges. The bottom-edge fallback after a failed scan was not fully read.

`0x007670b0` stores `0x6c` into the dword at `0x00cf0bec`. That dword is the byte offset of an intrusive link, frame +`0x6c` and frame +`0x70`. `0x007681b0` is the insert. It walks the list and each node's nine anchors, and the splice point is the last node whose relative frame is the frame being inserted. If no node qualifies, the frame is linked at the head. There is no numeric key: no strata, level, or depth compare. After the splice the byte at frame +`0x38` is set to 6.

`0x00767db0` is `SetAllPoints`. A null or self relative raises error `0x57`. `0x00767620` then releases every anchor in the nine slots and stores NULL. Two new anchors replace them. Both offsets are 0 and the relative frame is the argument. The first is stored in point slot 0 with relative point 0. The second is stored in point slot 8 with relative point 8. A stored offset does not survive.

`0x00767a20` assembles the four edge floats with floating-point stores only. `0x00768d20` copies those four dwords into the cache at layout +`0x40` when the absolute change exceeds the float at `0x0080c5c8` (bits `0x3727c5ac`). The assembly, the cache copy, the insert, and the rect apply were searched for a truncate-toward-zero conversion and for a round-to-integer instruction. None is on this path. The solved rect stays four floats.

## AbsDimension and the aspect argument

`0x0041ad10` is the aspect setter. Its one float argument is `s`. It stores `s` as the float at `0x00832a40`, `s` times the float at `0x008012cc` (exactly 0.75) as the float at `0x00832a4c`, `1 / sqrt(s^2 + 1)` as the float at `0x00832a48`, and `s / sqrt(s^2 + 1)` as the float at `0x00832a44`. The file image of `s` is bits `0x3faaaaab`, which is 4/3. `0x0041ad70` loads the float at `0x00832a4c`. `0x0041ae60` multiplies its argument by the float at `0x00832a44`. `0x0041ae70` multiplies its argument by the float at `0x00832a48`. `0x0041ae40` divides its argument by the float at `0x00832a44`.

The only two callers pass a width/height ratio, not the `uiScale` cvar. The game-UI init, from the instruction in `0x0048fe2b`, stores the result of `0x004901e0` in the dword at `0x00b4e30c` and passes that dword to `0x0041ad10`. `0x004901e0` parses the `gxResolution` cvar, the dword at `0x00837040`, with the text at address `0x00837038`, and only when the dword at +`0x28` of the `widescreen` cvar object (the dword at `0x00837050`) is non-null. The locals otherwise stay 4 and 3. The returned value is width divided by height. Glue does the same from the instruction in `0x0046a828`, which is inside `0x0046a7b0`: `0x0046ab40` produces the float stored in the dword at `0x00b41e24`, and that float is the argument. The UI page already states the glue aspect ratio. The `uiScale` cvar is a different registration, from the instruction in `0x0048fcba`. Its default text is at address `0x0082e92c` and the cvar object is stored in the dword at `0x00b4da38`. `useUiScale` is the next registration. Neither value is an argument of `0x0041ad10`. The cvar change callback was not opened, so this does not say `uiScale` is unused on every other path.

`0x006f1eb0` is the dimension reader. On `AbsDimension` it parses the attribute, loads the float at `0x00832a4c`, multiplies by 1024, divides the parsed value by that product, then multiplies by the float at `0x00832a44`. The `s` terms cancel. The device value is `parsed / (768 * sqrt(s^2 + 1))`. The UI page and the UI note both say the divisor is `uiScale` times an unnamed factor. That description does not match this body.

## Insets and TexCoords

`0x006f20a0` is the inset reader. `AbsInset` runs each of the four attributes through the `AbsDimension` divide above. `RelInset` is a fall-through in the same function, not a separate entry. It parses each attribute and stores that float with no scale multiply and no divide. The same four outs receive both forms. `0x0076b1b0` is the hit-rect store reached from `HitRectInsets`. It writes its four arguments at frame +`0xec`, +`0xf4`, +`0xf0`, and +`0xe8`. Which argument is left, right, top, or bottom was not mapped. A search of uses of those four fields found no multiply by frame width, height, or `uiScale`. On this path a `RelInset` number is not a fraction of the frame.

The `TexCoords` name compare is the instruction in `0x0076fed8`. Missing attributes default to left 0, right 1, top 0, bottom 1. Nothing there multiplies by a texture's pixel width or height. `0x007704c0` stores the four corners at texture +`0x104` through +`0x120`: (left, top), (left, bottom), (right, top), (right, bottom). `0x00770570` takes the solved rect and replaces its width with width times the absolute difference of the stored right and left, and its height with height times the absolute difference of the stored bottom and top. A span of 0 to 1 therefore leaves the solved frame width and height unchanged. [Glue and nameplates](re7-ui.md) finishes that compare. A value strictly outside 0 to 1 sets texture-create bits 0x8 and 0x10 and is still stored. The eight floats are the two-float vertex stream submitted beside the position quad. Defaults 0 and 1 fill a full image.

## Container items

`GetContainerItemInfo` is 0x004f9670. Both arguments must be numbers or the usage error returns 0. Each number is truncated and then decremented, so both indexes are 1-based. `0x004f9820` is the resolver. A bag id below 0 uses the local player. Bag 0 adds `0x17` to the slot. Bag −1 adds `0x27` and sets a flag. Bag −2 adds `0x51`. Bags 0 through 9 use the container object, and a bag index of 4 or more sets that flag. An out-of-range slot or a null container makes the resolver return 0, and the script returns 0 Lua values with no usage error. On a resolved slot, a null item object, including an empty slot, also makes 0x004f9670 return 0 Lua values. The same null is forced when the container byte at +`0x10` is set, the slot is in `0x27` through `0x3e` or `0x3f` through `0x44`, and both dwords at `0x00bdd038` and `0x00bdd03c` are 0. An occupied slot still returns the five values already stated on the script page.

## Lua debug library

The image has no `luaopen_debug` and none of the Lua 5.0 debug names `getlocal`, `setlocal`, `getupvalue`, `setupvalue`, `sethook`, `gethook`, or `traceback`. The note places a Lua debug library in the band `0x00702860` through `0x00703760`. Those names are not in the image, so that sentence is not evidence the library is opened. The C API error text for `lua_getinfo` is present at address `0x00871bbb`. That string does not by itself show a script-visible debug library.

## Glue calls

`SetSavedAccountName` is 0x0046cdf0. Argument 1 must be a string or a number. It returns 0.

`EnterWorld` is 0x0046d3c0. It reads no Lua argument and returns 0. `0x0046b500` reads the selected index in the dword at `0x0083856c` (the file image is −1), compares it with the count in the dword at `0x00b42140`, and indexes the array in the dword at `0x00b42144` by `index * 0x120`. It stores that record in the dword at `0x00b41df4` and sets the byte at record +`0x118` to 1.

`RequestRealmList` is 0x0046ecf0. It reads one Lua value at index 1. A missing value, or a value that is neither a number nor a string, becomes 0. A number is truncated toward zero. It returns 0. `0x0046b8d0` stores 4 into the screen-state dword at `0x00b41da0`. A nonzero argument also signals `REALM_LIST_IN_PROGRESS`. The function then jumps to 0x005ab840. That function pushes 0, 0x22, and 9, and calls 0x005ab490.

`GetRealmInfo` is `0x0046ee40`. The usage text names category and index. Both must be numbers. The index is decremented, so it is 1-based. [UI, second pass](re2-ui.md) decrements the category as well, so both arguments are 1-based. A found record returns 8 values: the string at record +`9`; a number from the byte at record +`0x130`; 1.0 or nil from bit 0 of the byte at record +`8`; 1.0 or nil from bit 1 of that byte; 1.0 or nil from a full-length name compare; 1.0 or nil when a stride-`0x14` scan of the array at the dword at `0x00c0dfa0` (count in the dword at `0x00c0dfa4`) matches the dword at record +`4` and the matched entry's +`8` is non-null; 1.0 or nil from that entry's +`0xc`; and the float left by `0x0046ec60`. A missing record also returns 8: nil, 0.0, nil, nil, nil, nil, nil, 0.0. These eight are not given the public API names.

`CreateCharacter` is 0x004719e0. It takes one Lua value. A string-or-number check converts argument 1 and discards that pointer, then argument 1 is converted again and passed on even when the check failed. It returns 0. [UI, second pass](re2-ui.md) reads that string as the opcode 0x36 character-create name.

`GetNumCharacters` is 0x00473280. It takes no arguments and returns one number, the dword at `0x00b42140`.

`GetCharacterInfo` is `0x004732a0`. One numeric argument is truncated and decremented, so the index is 1-based, and it is compared with the dword at `0x00b42140`. The record is the array at the dword at `0x00b42144` plus `index * 0x120`. Both paths return 8. Out of range the eight values are nil, nil, nil, 0.0, nil, nil, 0.0, nil. In range they are the string at record +`8`; a localized string selected by the byte at record +`0x100` through the count dword at `0x00c0dee4` and the base dword at `0x00c0dee0`, at row + locale * 4 + `0x44`, or the empty string at address `0x00882748`; the same shape for the byte at record +`0x101` through the count dword at `0x00c0def8` and the base dword at `0x00c0def4`, at row + locale * 4 + `0x14`; a number from the byte at record +`0x108`; a localized string or nil selected by the dword at record +`0x3c` through the count dword at `0x00c0e04c` and the base dword at `0x00c0e048`, at row + locale * 4 + `0x2c`; the string at +`0x3c` of the row selected by the byte at record +`0x101`, or the empty string when that row is null; a number from the byte at record +`0x102`; and 1.0 or nil from bit `0x2000` of the dword at record +`0xfc`. Locale is the dword at `0x00c0e080`. None of these is named here as race, class, level, or zone.

`SelectCharacter` is 0x00473470. The index is 1-based. Out of range it passes −1 onward. In range it passes the 0-based index. It returns 0.

`DeleteCharacter` is 0x004734c0. The index is 1-based. Out of range it returns 0 and makes no further call. In range it uses stride `0x120` and passes the two dwords at record +`0` and record +`4` to `0x0046b2e0`. It returns 0.

The glue list stride `0x120` and the protocol record stride `0x110` are different allocations. [Glue and nameplates](re7-ui.md) copies the protocol record onto the glue slot. Zone stays at +`0x3c`. The glue-only fields are +`0x110`, +`0x114`, and the byte at +`0x118`.

## Glue screen entry points

`0x0046a400` is glue initialization. It reads the dwords at `0x00882720`, `0x00882688`, `0x008826d8`, and `0x0088265c`. The glue note calls those four connection objects. The per-object state at +`0x28` is already on the UI page. `0x0046b930` is the per-frame glue update. `0x0046ab40` is the glue aspect producer whose result is stored in the dword at `0x00b41e24` and then passed to `0x0041ad10`.

`GetScreenWidth` is `0x0046dd30` and `GetScreenHeight` is `0x0046dd80`, from the glue registration pairs at addresses `0x00837408` and `0x00837410`. Each pushes 1.0, saves a product with one of the aspect factors, multiplies the float at `0x00832a4c` by 1024, multiplies by the saved factor, and divides by the float at `0x00832a44`. Width uses the factor at `0x00832a44` as that saved term, so the result is `768 * s`. Height uses the factor at `0x00832a48` as the saved term, so the result is `768`. Each returns 1. The glue note groups `0x0046dd30` and `0x0046dd80` with `0x0046dad0` as model-scale bindings of the form scale times 1024 times a coordinate. That label does not match these two bodies. The registration names `0x0046dad0` GetCursorPosition. [Glue and nameplates](re7-ui.md) states the two numbers: `768 * s * px` and `768 * py`.

`0x0046a7b0` contains the instruction in `0x0046a828`. [Glue and nameplates](re7-ui.md) puts the viewport truncation, the aspect pass, and the glue log and toc load in that order inside this one function.

## Minigame arguments

`MakeMinigameMove` is 0x004c4d80. The usage text names `moveType`, then `param`. Both must be numbers. It returns 0. The first number minus 1 becomes one byte. The second number is truncated and then decremented, and that integer is the cell index. `0x00728b80` rejects the index when it is below 0 or greater than 9. The byte it tests is at object +`0x22` plus that index. The minigame note places a 9-cell board at +`0x2a`. Those two accounts disagree. The move byte is not read by that test. The empty-cell value and the opcodes are already on the UI page.

`0x004c4c70` signals event ids `0x216` and `0x217`. `0x004c4cf0` signals only `0x217`. The stores in `0x0051ba8b` and `0x0051ba95` write `START_MINIGAME` and `MINIGAME_UPDATE` into the dwords at `0x00be19f0` and `0x00be19f4`. Event-name slot zero is address `0x00be1198`, so those two slots are ids `0x216` and `0x217`. The 419 names and the 130 empty slots are in [FrameScript events](re7-events.md). `0x00703d90` is the copier that receives count `0x225`. The note's table base `0x00be11d8` is not that pointer.

`GetMinigameType` is 0x004c4d50. It returns 1. When the dword at the singleton +`8` is exactly 1 it pushes one string, otherwise nil.

## Text

Font-object size, string-object size, justify selectors, atlas pages, and the 640 by 480 pixel snap are already in the graphics page. This pass did not re-read that kernel. A successful `|c` stores length 10, and the kerning key is `(previous << 16) xor (current & 0xffff)`. [Glue and nameplates](re7-ui.md) records both.

## Gap results

- GetContainerItemInfo on an empty slot: closed. An empty slot returns 0 Lua values, and a rejected index does too, with no usage error. An occupied slot still returns the five values on the script page.
- Lua debug library: closed. It is not present as a script library. The image has no `luaopen_debug` and none of the Lua 5.0 debug names listed above. The note's band does not supply those names. The `lua_getinfo` error text is present.
- EnterWorld, CreateCharacter, GetRealmInfo, RequestRealmList, GetCharacterInfo, GetNumCharacters, SelectCharacter, DeleteCharacter, SetSavedAccountName: closed for argument counts and return counts. EnterWorld takes none and returns 0. CreateCharacter takes one value and returns 0. [UI, second pass](re2-ui.md) reads that string as the opcode 0x36 character-create name. GetRealmInfo takes two numbers and returns 8, including the missing-record eight listed above. [UI, second pass](re2-ui.md) decrements both the category and the index, so both are 1-based. RequestRealmList takes one value and returns 0, and it stores screen state 4. GetCharacterInfo takes one 1-based index and returns 8 on both paths. GetNumCharacters takes none and returns 1. SelectCharacter and DeleteCharacter take one 1-based index and return 0. SetSavedAccountName takes one string or number and returns 0.
- Which user-scale dword is width: closed. Neither +`0xb8` nor +`0xbc` is width. +`0xb8` is the `SetScale` value. +`0xbc` is the parent product written into the child, and that product is `layoutScale`.
- Four screen-root callback names: closed as absent. The executable stores no name with the four pointers. The bodies are in [UI, third pass](re3-ui.md). [Names](re4-names.md) records that the image does not contain ScreenRoot. The game-UI pointers are `0x00492b50`, 0x00492c00, `0x00492e90`, and 0x00493050. Glue replaces only the third with `0x0046abe0`.
- Script slots between OnEnter and OnKeyUp: closed. They are OnLeave, OnMouseDown, OnMouseUp, OnMouseWheel, OnDragStart, OnDragStop, OnReceiveDrag, OnChar, and OnKeyDown at +`0x148` through +`0x188` stepping by 8. OnSizeChanged at +`0x120` is the slot between OnLoad and OnUpdate.
- Three point ids scanned per edge: closed. Top scans 0, 1, 2. Left scans 0, 3, 6. Right scans 2, 5, 8. Bottom scans 6, 7, 8. The first result that is not +infinity wins.
- Dependency-queue sort key: closed. There is no scalar key. `0x007681b0` splices after the last node whose anchor relative is the inserted frame, otherwise at the head. The link offset in the dword at `0x00cf0bec` is `0x6c`.
- Whether SetAllPoints clears an offset already stored: closed. It releases all nine anchors and installs two new ones, at point slots 0 and 8, whose offsets are 0.
- Whether the solved rect is rounded to integer pixels: closed. It is not. `0x00767a20` and `0x00768d20` keep four floats.
- What factor AbsDimension divides by along with uiScale: closed. This divide does not use `uiScale`. The value is `parsed / (768 * sqrt(s^2 + 1))`, and `s` is the width/height argument of `0x0041ad10`. The UI page and the UI note say `uiScale` times an unnamed factor. That does not match `0x006f1eb0`.
- What a RelInset fraction means: closed for the loader. The parsed float is stored unchanged in the same hit-rect fields that AbsInset writes after the scale divide. It is not multiplied by width, height, or uiScale there. Bottom is +`0xe8`, left is +`0xec`, top is +`0xf0`, and right is +`0xf4` ([UI, third pass](re3-ui.md)).
- What TexCoords 0 to 1 refers to: closed. The defaults are 0, 1, 0, 1, and `0x00770570` scales the solved width and height by the absolute spans. A span of 1 leaves the frame size unchanged. The same eight floats are the two-float vertex stream beside the position quad. A value strictly outside 0 to 1 is still submitted. [Glue and nameplates](re7-ui.md) records the create-flag bits.
- Which MakeMinigameMove argument is the cell index: closed. The second argument, `param`, minus 1, is the cell index. `0x00728b80` accepts 0 through 9 inclusive and tests object +`0x22` plus that index. [UI, third pass](re3-ui.md) closes the displacement: +`0x2a` is the 0x40-byte reader buffer, and +`0x22` is one byte of the field at +`0x20`. The first argument, `moveType`, minus 1, is the byte the legality test does not read.
- FrameScript ids 0x216 and 0x217: closed. They are `START_MINIGAME` and `MINIGAME_UPDATE`.
