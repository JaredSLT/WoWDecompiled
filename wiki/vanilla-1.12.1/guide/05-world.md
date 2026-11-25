# World

The measurement pages are [World](../world.md), [Movement](../movement.md), [Update fields](../update-fields.md), and [Simulation](../simulation.md).

Entering the world is an SMSG_UPDATE_OBJECT stream. Create packets carry a flags dword. The object manager keeps live and staging guid tables. A fresh table starts with mask 0xffffffff, so a lookup misses. The first insert uses 4 buckets. The index is the guid's low half AND the mask. The bucket count doubles until the mask is 0x1fff (8192 buckets) when the per-table counter passes 13.

Map 0 is Azeroth, Eastern Kingdoms, from Map.dbc row 0. The client opens that map's WDT, then the ADT tiles around the camera. Objects created by the update stream are units, players, items, game objects, dynamic objects, and corpses. Their field slots are the update-field page. Slots the executable never names stay numbered.

Movement while the player is in the world uses opcodes 0x00B5 through 0x00BE, plus heartbeat 0x00EE. MovementInfo_AppendToStore at 0x0047ecb0 writes the movement block. Fall, swim, speed changes, knockback, and teleport are on the movement page. The local step and walk/run animation times are on the simulation page.

Movement_StepUpResolver at 0x00636100 returns 0, 1, or 2. The executable does not name those three results. Callers treat them as distinct. A replacement keeps the three-way branch and does not invent labels.

The loading screen stays up until the map and the nearby tiles the client asked for are in. After that, FrameXML is the active UI and the frame loop is drawing the world rather than glue.
