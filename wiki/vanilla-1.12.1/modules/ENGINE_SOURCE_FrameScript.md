# ENGINE_SOURCE_FrameScript

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00701a40` | `FrameScript_ClearEventObject` | 155 | Frees a nonzero name at +0 through 00646430 at FrameScript.cpp line 0x4d, unlinks every node on the list at +0xc and then this record at +8, and returns nothing; a null name skips that free. |
| `0x00703d90` | `FrameScript_CopyEventNames` | 178 | Clears each existing event record through 00701a40, frees the array at 00ceef68 with the FrameScript_EventObject RTTI, lets 007053b0 resize it, copies each non-empty source name with 0064a620 at FrameScript.cpp line 0x51c into a 0x10-byte slot, and returns nothing; a null or empty name is skipped and the resized pointer is not tested. |
| `0x007053b0` | `FrameScript_EventObject_Resize` | 381 | Resizes the FrameScript_EventObject vector to the requested count, releasing every element through 0x00705530 when the count is zero, destroying the dropped tail through 0x00701a40, and relocating the kept prefix through 0x007055b0; a null buffer from 0x006462e0 is still stored at +8. |
| `0x00705530` | `FrameScript_EventObject_Release` | 63 | Calls 0x00701a40 once per element counted at +4, then frees the buffer at +8 through 0x00646430 when it is nonzero; a zero count or a null buffer skips that call, and this function does not clear the header. |
| `0x007055b0` | `FrameScript_EventObject_CopyTail` | 40 | Copies the source dword onto this, then stores the address of this+4 at this+4 and that address with bit 0 set at this+8, so a relocated element gets a fresh sentinel instead of the old links; it calls nothing and has no failure path. |
