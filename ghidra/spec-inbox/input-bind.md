# input-bind

These three functions store a key name, an XML script chunk, and a binding string. None of them stores an opcode or a movement-bit index. A later callee that was not opened stays unknown.

## ParseBindingXml

`ParseBindingXml` at `0x004b6f70`, catalog name `ParseBindingXml`, size 1297. A null third argument is replaced with `DAT_00b7124c`. Reads the file through `SFile2_LoadFile` (not entered). Open failure calls the function pointer at `param_3+0xc` with code 2 and the exe string `Couldn't open %s`, then returns 0. `Md5_Update` (not entered) runs on the loaded bytes. `XMLTree_Parse` (not entered) failure uses code 2 and `Couldn't parse XML in %s`, then returns 0.

Each node name is compared with the exe string `Binding`. A different name logs code 1 and `Unknown node type %s in %s`, and the node is skipped. Attribute `name` comes from `StrCmpStride8ReturnValue` of `&DAT_00838090` (not entered). The script is the C string at the node `+0xc`. An empty name logs `Found binding with no name in %s`. An empty script logs `Found binding %s with no script in %s`. Both use code 1 and skip the node. Attribute `debug` is absent or `FrameXML_ParseBool` (not entered) is 0, and attribute `platform` is absent or compares equal to the exe string `windows`. Otherwise the node is skipped.

A duplicate name logs code 1 and `Binding %s is defined more than once`. Attribute `header` nonempty builds the C string `HEADER %s`. A duplicate header logs code 1 and skips the header record. A new header record stores the duped string at the node `+0x14` (dword index 5), the running index at `+0x18` (index 6), and 0 at `+0x1c` (index 7). The binding record stores the duped name at `+0x14`. Attribute `hidden` absent or false stores the next index at `+0x18` and increments it. Hidden true stores the negation of the next counter. `FrameScript_LoadChunkAndRef` at `0x00704c70` (not entered) is stored at `+0x1c`. Attribute `runOnUp` absent stores 0 at `+0x20` (index 8). Present, the bool from `FrameXML_ParseBool` is stored there. Success returns 1. No opcode is written.

## Binding_MatchKeyName

`Binding_MatchKeyName` at `0x00488640`, catalog name `Binding_MatchKeyName`, size 1196. Returns 0 on every path. `Lua_TypeTagIs3Or4` (not entered) zero still calls `Binding_StoreMatchedKey` at `0x0063cb00` (not entered) and returns 0. The name is a C string from `lua_tostring_Index2adr` (not entered).

One character: digits from the byte after `'/'` through the byte before `':'`, and letters. Both call `Binding_StoreMatchedKey`. A letter also calls `Crt_LockSlotLazyInit_3` (not entered) on that byte. Any other one character still stores and returns 0.

Longer names: the first byte is compared with `0x46`. If it matches and the next byte is a digit, `SStr_AtoiSigned` (not entered) parses the suffix and the store runs. The integer is not stored in this body. Then case-insensitive compares, each of which stores and returns 0: `NUMPAD` plus a digit, `PLUS` at `0x008422b0` or `+`, `MINUS` or `-`, `MULTIPLY` or `*`, `DIVIDE` or `/`, `DECIMAL` or `.`, `EQUALS` or `=`, then `ESCAPE`, `ENTER`, `BACKSPACE`, `TAB` at `0x00842264`, `LEFT` at `0x0084225c`, `UP` at `0x00842258`, `RIGHT`, `DOWN` at `0x00842248`, `INSERT`, `DELETE`, `HOME` at `0x00842230`, `END` at `0x0084222c`, `PAGEUP`, `PAGEDOWN`, `NUMLOCK`. The last compare is `PRINTSCREEN`. Its result is ignored and the store still runs. The store callee is not entered, so the key id it writes is unknown. No movement-bit index is in this body.

## UIBindings_SetKey

`UIBindings_SetKey` at `0x004b7490`, catalog name `UIBindings_SetKey`, size 1020. Returns 0 when `Player_C_CheckActionMode` (not entered) returns 0, when the key pointer is null, or when `KeyBinding_MatchToken` at `0x004b7890` (not entered) returns 0. Otherwise returns 1.

These exe names replace the key pointer with the address of the byte at `DAT_00b71294` after storing one byte there: `LEFTBRACKET` `0x5b`, `RIGHTBRACKET` `0x5d`, `SLASH` `0x2f`, `BACKSLASH` `0x5c`, `SEMICOLON` `0x3b`, `APOSTROPHE` `0x27`, `COMMA` `0x2c`, `PERIOD` `0x2e`, `TILDE` `0x60`, `PLUS` at `0x008422b0` stores `0x3d`, `MINUS` stores `0x2d`.

The hash map is `param_1+0x30+param_2*0x28`. An empty command unlinks the node and calls the function pointer at the map object with the node. A nonempty command that differs from the string already at the node `+0x1c` (index 7) stores `KeyCommand_CountMatchingName` at `0x004b7e50` (not entered) into the node `+0x18` (index 6) and a dup of the command at `+0x1c`. That count is not an opcode and not a movement-bit index. `KeyCommand_LookupAndDispatchDown` was not opened.

Not entered: 0x00704c70, 0x0063cb00, 0x004b7890, 0x004b7e50
