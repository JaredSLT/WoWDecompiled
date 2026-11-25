# More movement

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

The walk, strafe, turn, jump, and heartbeat block is in [Protocol](protocol.md). These are the other 1.12 messages that use the same block. Client opcodes are 4 bytes. Server opcodes are 2. A client move is the block alone. A server move is a packed guid, then the block.

`fall_time` is always in the block. The float at struct+`0x34` is written and read only when flags include `0x00200000`, and the block grows by 4 bytes for it. Jump speeds are only when flags include `0x00002000`. Spline elevation is only when flags include `0x04000000`. The transport record is only when flags include `0x00000200`. The other bit `0x02000000` does not insert that record. There is no extra flags byte in 1.12. Pitch opcodes `0x00BF`, `0x00C0`, `0x00C1`, and `0x00DB` return without applying when `0x00200000` is clear. Start swim `0x00CA` and stop swim `0x00CB` use a different handler. When the bit is set, locomotion uses the record at unit+`0x124`. Otherwise it uses +`0x11c` or +`0x120`.

| Flag | Value |
|---|---:|
| forward | `0x00000001` |
| back | `0x00000002` |
| strafe left | `0x00000004` |
| strafe right | `0x00000008` |
| turn left | `0x00000010` |
| turn right | `0x00000020` |
| pitch up | `0x00000040` |
| pitch down | `0x00000080` |
| walk mode | `0x00000100` |
| on transport | `0x00000200` |
| levitate | `0x00000400` |
| fixed z | `0x00000800` |
| root | `0x00001000` |
| jumping | `0x00002000` |
| falling far | `0x00004000` |
| swimming | `0x00200000` |
| spline | `0x00400000` |
| can fly | `0x00800000` |
| flying | `0x01000000` |
| spline elevation | `0x04000000` |
| water walk | `0x10000000` |
| safe fall | `0x20000000` |
| hover | `0x40000000` |

Vanilla has no ascend opcodes. Leaving the ground is jump `0x00BB`.

The 1.12 movement enum names can-fly `0x00800000`, flying `0x01000000`, water walk `0x10000000`, and hover `0x40000000`. None of those four bits adds a field to the movement block. There is no `SMSG_MOVE_SET_CAN_FLY` in 1.12.

The flags dword at +`0x40` is updated in `0x00618c30`. Bits set in the mask are taken from the record dword at +`0x10`, and the other bits stay. The mask is `0x75a01dff` when the stack argument at +`0x14` is nonzero and the argument at +`0x18` is zero, and the mask is `0x75a07dff` otherwise. Both masks include can-fly, flying, water walk, and hover, so those four bits are stored.

Hover is applied. In `0x00633840`, a set `0x40000000` bit subtracts `1.0` from the dword at `0x00c4e5a8` in two places. In `0x006367b0`, a set bit adds the incoming float to the dword at +`0x18`. When that float minus `1.0` is below zero the sum stays. Otherwise the difference is subtracted and the dword at +`0x18` ends `1.0` higher than it started. In `0x007c6230`, a set bit returns 0 and does not reach `0x007c61f0`.

Water walk is applied to the collision mask. In `0x006315f0` the flags at +`0x40` are tested for `0x10000000`. The returned mask gains `0x30000` when that bit is set, bit `0x00200000` is clear, and the float at +`0x20` is strictly above the dword at `0x0080dfe8` (bits `0xbf25514d`, about -0.6457718). The caller in `0x00633840` pushes that returned mask into `0x006721b0`. When bit `0x00200000` is set, the same caller pushes the immediate `0x30000` into that function.

Flying is tested on the dword at +`0x90`, not on the flags at +`0x40`. In `0x005112d0` a set `0x01000000` bit skips the copy of the float at +`0x210` into +`0xf0`. In `0x0050f160` that bit has to be set before the function writes +`0xf0` from +`0x210`. No operand of the immediate `0x00800000` addresses the flags at +`0x40` or the dword at +`0x90`, so can-fly is stored and not applied.

| Name | Value | Body |
|---|---:|---|
| fall land | `0x00C9` | shared block |
| start swim | `0x00CA` | shared block |
| stop swim | `0x00CB` | shared block |
| set run mode | `0x00C2` | shared block. The 1.12 run test sets forward only. |
| set walk mode | `0x00C3` | shared block. The walk test sets walk mode and forward. |
| worldport ack | `0x00DC` | empty. Send it after the new-world packet, once the map is loaded. |

Teleport ack is `0x00C7`. The client sends a packed guid, a counter, and a millisecond time. The server sends a packed guid, a counter, and a movement block.

Knockback is server `SMSG_MOVE_KNOCK_BACK` `0x00EF`: packed guid, counter, cosine, sine, horizontal speed, vertical speed. The client answers `CMSG_MOVE_KNOCK_BACK_ACK` `0x00F0`: full guid, counter, movement block.

`CMSG_MOVE_SPLINE_DONE` is `0x02C9`: the shared movement block, then the dword at spline +0x28, then a float. The float is 1.0 when the signed dword at spline +0x24 is 0, otherwise 0.0 when the signed dword at spline +0x20 is negative, otherwise 1.0 when bit 0 of the byte at spline +0x18 is set, otherwise spline +0x20 divided by spline +0x24. The dword is not a counter. [Packet fields](re7-packets.md) records the writer. `CMSG_MOVE_TIME_SKIPPED` is `0x02CE`: full guid and a lag uint32. The server form is `0x0319`: packed guid and skipped time.

Speed changes are server force, then client ack. The server packet is packed guid, event counter (0 from the usual servers), and a float speed. There is no flight-speed packet in 1.12.

| Speed | Force | Ack |
|---|---:|---:|
| run | `0x00E2` | `0x00E3` |
| run back | `0x00E4` | `0x00E5` |
| swim | `0x00E6` | `0x00E7` |
| walk | `0x02DA` | `0x02DB` |
| swim back | `0x02DC` | `0x02DD` |
| turn | `0x02DE` | `0x02DF` |

Each ack is a full guid, the counter, a movement block, and the new speed float. Apply the speed to the living speeds on the local player and answer, or the next force will not match.
