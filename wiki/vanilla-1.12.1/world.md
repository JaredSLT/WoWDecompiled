# World and models

## Map files

`Map.dbc` names the continents. For a map name, the client builds:

| Pattern | Use |
|---|---|
| `World\Maps\` plus `%s\%s.wdt` | The map table. Which ADT cells exist. |
| `%s\%s.wdl` | Low-detail horizon for that map. |
| `%s\%s_%d_%d.adt` | One terrain cell. The two integers are the cell x and y. |
| `World\` | Prefix for the rest of the world tree. |

The sources are `Map.cpp`, `MapMem.cpp`, `MapObj.cpp`, `MapObjRead.cpp`, `MapObjGroup.cpp`, `MapWeather.cpp`, `DetailDoodad.cpp`. RTTI names `CMapAreaLow` (the low-detail terrain), `CMapDoodadDef`, `CMapObj`, `CMapObjDef`, and `VertArray` on `CMapObjGroup`. `CMap::LoadWdt` logs `CMap::LoadWdt() failed %s`. `CMap::SafeOpen` and `CMap::SafeRead` log when a chunk cannot be read. `CMapObj::WaitLoad` and `WaitLoadGroup` are the WMO load barrier.

A missing WMO is replaced by the literal path `World\wmo\Dungeon\test\missingwmo.wmo`. A detail doodad opens `World\NoDXT\Detail\` plus the object's own name. A miss on that open uses `Spells\ErrorCube.mdx`. This install has `.m2` and `.blp` files under `World\NoDXT\Detail\`. The sampled BLPs are DXT.

LibWoW parses the chunks: `wow_wdt`, `wow_wdl`, `wow_adt`, `wow_wmo`. The ADT is a chunk file (MVER and the terrain chunks after it). Load the WDT first, then only the ADT cells the WDT marks present.

## Objects

`ObjectMgrClient` keeps two hash tables. The first is the live guid index: a lookup returns the object, and a typed lookup then checks the type mask. The second is the staging table used for promote, remove, and destroy. Each table starts with mask `0xffffffff` and no buckets. A lookup returns 0 while the mask is still that value, and a guid in neither table returns 0. The first insert stores mask 3, which is four buckets of 12 bytes. The bucket index is the low half of the guid AND the mask. Each insert subtracts 3 from a counter on that table, or clears the counter when it is 3 or less, then adds one for every node walked in the chosen bucket. When the counter passes 13 and the mask is still below `0x1fff`, the bucket count doubles and the mask becomes the old mask times 2, plus 1. Growth stops once the mask is `0x1fff`, which is 8192 buckets. The manager object is `0xe0` bytes. The active player guid occupies +`0xc0` and +`0xc4` and is written only when a create is marked self. +`0xc8` and +`0xd8` have no writer. +`0xcc` is the constructor's owner argument, +`0xd0` is the client-app object, and +`0xd4` is owned by collision. The constructor also builds seven per-type lists of `0xc` bytes. A guid lookup returns the object pointer at hash entry +`0x8`. A second activate of a live guid logs `OBJECTALREADYACTIVE`. Each object builds six intrusive lists at +`0x48` and a flag inventory at +`0xe4`. The stride of those lists, and the flag bits, are not stated.

Create types 2 and 3 share one apply path. Out-of-range and near-objects share one path over a guid list. Destroy opcode `0x00AA` unlinks packed guids on the staging table. The 1.12 description of that opcode says the object leaves the player immediately. The manager also counts objects waiting to be freed. Those two accounts are not reconciled here. The 18 July 2006 visibility page says the client draws an object only after the server has told it to load that object, in batches, and that this is not a line-of-sight test. It says the supply radius is 100 yards. The 5875 notes do not measure that radius.

If the update stream contains a transport, transports are created first and the stream is rewound so a rider can resolve its carrier. Only game-object kinds 11 (`transport`) and 15 (`moTransport`) register for the per-frame transport tick, and only when the strategy's +`0x10` is nonzero. The registry is an intrusive deque with link offset `0x208`. The tick calls the strategy at game object +`0x210`, virtual slot +`0x74`, with the arguments now and delta. Kind 15 updates heading. Kind 11 normalizes movement. The other 29 strategy types' +`0x74` returns without work. That two-argument call is not the one-argument slot on the object's own vtable. On-transport collision turns the passenger through that transport's matrix.

The builder in `0x005f6f30` jumps through a table of per-type builders. Slot 11 builds the child in `0x005f5ab0` and stores the pointer at +`0x210`. Slot 15 builds the child in `0x005f4ab0` and stores the pointer at the same field. The name record for id `0xb` is `transport`, and the record for id `0xf` is `moTransport`. Each child keeps a list at +`0x18`. The method in `0x005f6490` and the method in `0x005f5500` take the argument's node at +8, link that node into the list, and then the routine in `0x007c6500` ORs `0x08000000` into the argument's flags at +`0x40`. The link writes the list head and the two link dwords. It does not store the child pointer in another field of the argument.

Destroy runs in `0x005f7780`. A nonzero pointer at +`0x210` is a virtual call of slot 0 with argument 1. Slot 0 of the kind-11 child is the thunk in `0x005f5c80`, which runs the body in `0x005f5cb0` and then frees the child when bit 0 of the argument is set. Slot 0 of the kind-15 child is the thunk in `0x005f4b90`, which runs the body in `0x005f4bc0` and then frees that child on the same bit. Before the list walk, a nonzero pointer at child +`0x4` is passed to `0x00630920`, which unlinks one list node and does not call through it. Both walks then clear the two link dwords of each node. Neither walk calls through the linked object, and neither body writes +`0x38` or +`0x3c`. Destroying the transport frees the child and unlinks the riders. It does not destroy the riders.

A corpse is type 7, type mask `0x81`, and 38 update fields. The manager logs creating, remembering, and forgetting it. The corpse file names a death-skeleton model `World\Generic\PassiveDoodads\DeathSkeletons\%s%sDeathSkeleton.mdx`. The two `%s` parts are not stated. Named fields in the binary are owner, facing, position, display id, item, two byte fields, guild, flags, dynamic flags, and pad. `RetrieveCorpse`, on the 23 May 2006 page, is the Accept resurrect beside the corpse, and it still runs when the corpse model and the button are missing.

No 1.12 source states a client-side pet or NPC avoidance rule. Monster-move, taxi, and transport motion are playback of a path the packet or the table already built.

## Models

The model sources are `M2.cpp`, `M2Model.cpp`, `M2Scene.cpp`, `M2Cache.cpp`, `M2Shared.cpp`, `M2Light.cpp`. The file extension in the client format strings is `.mdx`, not `.m2`:

- `%s%s_%s%s.mdx` for character component meshes.
- `Item\TextureComponents\%s\%s_%s.blp` for the matching textures.
- `World\Generic\PassiveDoodads\DeathSkeletons\%s%sDeathSkeleton.mdx` is one concrete prop path.
- `Interface\Minimap\MinimapArrow.mdx` and `Rotating-MinimapArrow.mdx`. If Minimap.xml names a bad model, the client logs `Invalid minimapPlayerModel` or `Invalid minimapArrowModel`.

M2 cvars sit in the startup string pool next to `Config.wtf`, as name then description:

| Name | Description |
|---|---|
| `M2Faster` | end user control of scene optimization mode (0-3) |
| `M2FasterDebug` | programmer control of scene optimization mode |
| `M2BatchDoodads` | combine doodads to reduce batch count |
| `M2UsePixelShaders` | light models using pixel shaders |
| `M2UseShaders` | skin models using vertex shaders |
| `M2UseThreads` | multithread model animations |
| `M2UseClipPlanes` | (the name is the feature) |

Character look is data, not code: `ChrRaces`, `ChrClasses`, `CharSections`, `CharHairGeosets`, `CharVariations`, `CharacterFacialHairStyles`, `CreatureDisplayInfo`, `CreatureDisplayInfoExtra`, `CreatureModelData`. `CharacterComponent.cpp` builds a character from those rows plus the MDX and BLP patterns above. `CCharacterComponent::RenderPrepAll()` is the prep log line.

LibWoW reads the model through `wow_mdx` and `wow_m2`. Vanilla files are MDX containers around the same M2 chunk layout.

## Spawned objects

`CGObject_C` is the base. The per-type sources are `Player_C.cpp`, `Unit_C.cpp`, `Item_C.cpp`, `GameObject_C.cpp`, `DynamicObject_C.cpp`, `Corpse_C.cpp`, `Missile_C.cpp`, `Movement_C.cpp`, `UnitCombat_C.cpp`. `ObjectMgrClient.cpp` owns the set. Server-fed templates that are not in a DBC land in the `WDB` caches described in [Databases](databases.md).

Weather is data on the map plus the particle types in RTTI: `Rain` (`Drop`, `Patter`), `Snow` (`Flake`), `Sand` (`Grain`). Ribbons and lightning are `RibbonEmitter.h` and `Lightning.cpp` (`LightningObject`, `Bolt`).

## Loading screen

`LoadingScreen.cpp` runs between glue and the world. `LoadingScreens.dbc` (40 rows, 3 fields) supplies it. Each bar descriptor is `0x18` bytes: path at +`0`, an int32 at +`4` read as a byte, center x at +`8`, center y at +`0xc`, full width at +`0x10`, and full height at +`0x14`. The table has two records. The world-map UV table is 12 records of `0xc` bytes. The screen-corner table is 12 records of 8 bytes. Taxi-path loading screens use `LoadingScreenTaxiSplines.dbc` and the RTTI type `CLoadingScreenShipInfo` over `TaxiPathNodeRec`. The bar graphic on this install is the 64x64 BLP in [Graphics](graphics.md).

## World map UI

`WorldMap.cpp` loads `Interface\WorldMap\%s.zmp` and the area tables `WorldMapArea.dbc`, `WorldMapContinent.dbc`, `AreaTable.dbc`, `WMOAreaTable.dbc`. The minimap is a separate frame (`MinimapFrame.cpp`) that samples the same terrain and the arrow models above.
