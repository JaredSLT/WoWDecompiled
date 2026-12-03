# services-pet

The manifest lists one function. It does not read a pet action word, the byte between command and enabled, a talent row, or a battleground join. Those widths are not in this body.

## Player_C_SendCompleteQuest18a

`Player_C_SendCompleteQuest18a` at `0x005eaca0`, catalog name `Player_C_SendCompleteQuest18a`, size 130. Returns void. No failure return.

Reads nothing from a packet. Writes, in order: uint32 opcode `0x18a`, one 8-byte guid taken from the first argument's two dwords, and one uint32, the second argument. Sends through `TheSendFanIn` (not entered). If the buffer id is not `0xffffffff`, calls the pointer at `0x007ff9e8` (not entered). There is no second uint32 after the guid.

Not entered: 0x007ff9e8
