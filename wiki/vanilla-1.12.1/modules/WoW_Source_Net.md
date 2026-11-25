# WoW_Source_Net

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00537e10` | `NetClient_SendCmsgPing` | 197 | Stores the tick at connection +0x1a64, writes opcode 0x1DC and the incremented sequence at +0x1a68, and when +0x70 is 6 also writes 0 or the dword selected by +0x1ab0, then hands the store to 0x005379a0, which sends only while +0x70 is 6; the store is freed when its buffer id is not -1. |
| `0x00537ff0` | `NetClient_PingIfDue` | 35 | Calls NetClient_SendCmsgPing when the tick from 0x0042c010 is at least 30000 ms after the stamp at connection +0x1a64, and returns without that call when the interval has not elapsed. |
| `0x005384d0` | `NetInternal_DispatchEvents` | 319 | Dispatches NETEVENTQUEUENODE tags 0x12 through 0x15 to virtual +0x30 through +0x3c, and on tag 0x16 sets the abort byte and skips 0x00537ff0, then frees every node and returns void; while that byte is set the other four slots are not called. |
| `0x00538700` | `NetInternal_FreeEventQueue` | 130 | Frees each NETEVENTQUEUENODE payload through 0x00646430, unlinks the node through 0x00538870, frees the node, and returns void; a null or bit-tagged head ends the walk with no free. |
| `0x00538790` | `NetInternal_PushEvent` | 218 | Allocates a NETEVENTQUEUENODE, links it at the queue head, stores the event id and a copy of the payload, stamps it through 0x0042c010, signals 0x0065ad30, and returns void; a failed node allocation reuses the slot at +0x20. |
| `0x00538870` | `NetEventQueue_ResolvePrev` | 41 | Returns the previous queue link: an even nonzero back-pointer plus the offset, using this minus the next node's back-pointer when the offset is negative, or that dword with bit 0 cleared; callers pass -1 and there is no separate failure return. |
| `0x005388a0` | `NetEventQueueNode_Unlink` | 60 | Unlinks this list node and clears both link words, returning nothing; a null link or a low-bit sentinel leaves the words unchanged, and both net-event queue walkers call it immediately before freeing a NETEVENTQUEUENODE. |
