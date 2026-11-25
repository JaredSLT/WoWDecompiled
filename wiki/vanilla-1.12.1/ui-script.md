# Script contract

Stock FrameXML was written for 1.12, not for later clients. Booleans are `1` or `nil`. Handlers see the globals `this`, `event`, and `arg1` through `arg9`. The [1.12.1 UI note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/ui.md) (CC BY 4.0) stores up to 18 of those `arg` globals. The 2006 event pages describe nine. Handlers are still invoked with no Lua arguments. They do not receive `self` and the event name as arguments. That change is 3.0. `UnitGUID` and `IsUsableSpell` do not exist.

The names of every registered function are in [appendix-script-api.md](appendix-script-api.md). This page is the contract for the calls the stock UI makes. Sources are the 2006–2007 WoWWiki pages and the vanilla API index. A later wiki page that adds a return value is not this client. Widget methods, the rest of the stock events, and the Lua libraries are the sections below. Where a page was edited after 16 January 2007, the sentence says so.

## Handlers and widgets

`OnLoad` runs with `this` set to the frame. That is where the frame calls `this:RegisterEvent`. The 5875 loader fires `OnLoad` bottom-up: a child frame is finished, including its own `OnLoad`, before the parent's `OnLoad` runs. `OnEvent` reads `event` and `arg1`–`arg9`. `OnUpdate` gets `arg1` as seconds since the last update of that frame, and it runs only while the frame is shown. `OnClick` gets `arg1` as `"LeftButton"`, `"RightButton"`, `"MiddleButton"`, `"Button4"`, or `"Button5"`.

Widgets in the stock XML include `Frame`, `Button`, `CheckButton`, `StatusBar`, `EditBox`, `ScrollFrame`, `Slider`, `Model`, `PlayerModel`, `DressUpModel`, `GameTooltip`, `MessageFrame`, `ScrollingMessageFrame`, `Minimap`, `LootButton`, `FontString`, and `Texture`. A frame names `name`, `inherits`, `parent`, `hidden`, `id`, and `setAllPoints`. `setAllPoints` anchors all four corners to the parent.

An anchor is `point`, `relativeTo` (a frame name), and an `Offset` of `AbsDimension` `x` and `y`. Y is positive upward, in screen pixels. The files in this install use that shape. `relativePoint` is not required by those files. The nine point names, from the positions page captured 28 November 2005 (the page text is from 19 November 2004), are `TOPLEFT`, `TOPRIGHT`, `BOTTOMLEFT`, `BOTTOMRIGHT`, `CENTER`, `TOP`, `BOTTOM`, `LEFT`, and `RIGHT`. That page calls the first five all-sides points and the last four one-side points. The same nine names are the `FRAMEPOINT` enumeration in this install's `Interface\FrameXML\UI.xsd`. The [1.12.1 UI note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/ui.md) (CC BY 4.0) numbers them `TOPLEFT` 0, `TOP` 1, `TOPRIGHT` 2, `LEFT` 3, `CENTER` 4, `RIGHT` 5, `BOTTOMLEFT` 6, `BOTTOM` 7, `BOTTOMRIGHT` 8. A point's x is the left edge, the horizontal midpoint, or the right edge when that id's column is 0, 1, or 2. Its y is the top edge, the vertical midpoint, or the bottom edge when the id's row is 0, 1, or 2. The note states that column and row selection. It does not list which three ids each edge scans.

The 8 December 2006 XML page says an anchor with only `point="TOPLEFT"` puts that corner on the parent's same corner, and `point="TOPLEFT" relativePoint="TOPRIGHT"` with no `relativeTo` puts the top left on the parent's top right. With `relativeTo="SomeOtherFrame"` and no `relativePoint`, it anchors at the top left of that frame. It says Y increases upward, so a negative Y moves down. The schema makes `point` required and `relativeTo` and `relativePoint` optional, and it gives `relativePoint` no default. The 5875 loader in the UI note fills a missing `relativePoint` with `point` and a missing `relativeTo` with the layout parent.

`$parent` in a name is replaced by the parent widget's name. The 5875 loader matches that prefix without regard to case, and it matches only the token `$parent`. It replaces those seven characters with the nearest ancestor that already has a name, or with `Top` when none does, and it appends the rest of the string unchanged. A top-level `$parentFoo` becomes `TopFoo`. A template is a named root frame with `virtual="true"`. A frame that inherits it takes its properties, children, and attributes, and a later definition overrides those. The instance `OnLoad` replaces the template `OnLoad` in the same slot, and the loader runs that slot once, after the children exist. On inherit, `$parent` becomes the inheriting frame's name. Templates may inherit templates. The schema spells the attribute `inherits` and types it as one string. The page's examples sometimes spell it `inherit`. The page does not say the lookup is case-sensitive, what a missing name does, or that `inherits` is a list.

A FontString `inherits` set to an existing font takes that font's settings unless the FontString overrides them. The schema's `Font` element has `name`, `inherits`, `virtual`, `font`, `FontHeight`, `Color`, and `Shadow`. `TexCoords` is a texture child. The schema requires `left`, `right`, `top`, and `bottom` as floats. The page shows values such as `left="0" right="0.2" top="0" bottom="1.0"` [Glue and nameplates](re7-ui.md) stores those four floats as the texture's two-float vertex stream. Defaults are 0 and 1. A value strictly outside that range is still submitted. The UI note's texture `alphaMode` values are `DISABLE` 0, `ALPHAKEY` 1, `BLEND` 2, `ADD` 3, and `MOD` 4. Those numbers belong to widget textures, not to an M2 material. Horizontal justify is stored as `LEFT` 1, `CENTER` 2, `RIGHT` 4. Vertical justify is `TOP` 8, `MIDDLE` 16, `BOTTOM` 32. Slider orientation is `HORIZONTAL` 0 and `VERTICAL` 1. The layer names, in the note's load order, are `BACKGROUND`, `BORDER`, `ARTWORK`, `OVERLAY`, and `HIGHLIGHT`. The enum table starts at `BACKGROUND` 0 and ends at `HIGHLIGHT` 4, and a layer omitted from the XML defaults to `ARTWORK`. A frame's strata value defaults to 3, which the note calls `MEDIUM`. Stored widget alpha is the script value times 255, kept in one byte.

`HitRectInsets`, last modified 26 September 2006, is the mouse rectangle. A 100 by 100 frame with an inset of 2 on each side responds inside a 96 by 96 square. The element takes `left`, `right`, `top`, and `bottom`, or an `AbsInset` or a `RelInset`. The schema types the outer insets as optional ints, `AbsInset` the same, and `RelInset` as four required floats. The page's example `<AbsInset left="0" right="-100" top="0" bottom="0"/>` extends the clickable area 100 scaled pixels to the right. What a `RelInset` fraction means is not stated. `FrameStrata` order is already under widget methods. Backdrop insets are on the `SetBackdrop` page below.

## Events the first screens need

| Event | Payload |
|---|---|
| `PLAYER_ENTERING_WORLD` | none. Fires on login, instance changes, and the graveyard. |
| `UNIT_HEALTH` | `arg1` is the unit id. It can fire twice when one unit has two ids. |
| `BAG_UPDATE` | `arg1` is the bag id. Bag 0 may not fire on login. |
| `PLAYER_TARGET_CHANGED` | no fresh arguments. The old `arg` values are stale. |
| `CHAT_MSG_SAY` | `arg1` message, `arg2` author, `arg3` language. |
| `QUEST_LOG_UPDATE` | none. It also fires when you pick up a non-grey item. |
| `GOSSIP_SHOW` | none. |
| `MERCHANT_SHOW` | open the merchant frame. |
| `LOOT_OPENED` | open the loot frame. |

The rest of the events the stock XML registers are in [More events](#more-events). Handlers still read `event`, `arg1`–`arg9`, and `this`. That is the December 2006 events page, not the later `self` argument.

## Units

Unit ids are `"player"`, `"target"`, `"pet"`, `"party1"` through `"party4"`, `"mouseover"`, and `"raid1"` through `"raid40"`.

| Call | Returns |
|---|---|
| `UnitName(unit)` | name, realm. Realm is nil for a unit on this realm. Two values always. An unloaded unit is the string `"Unknown Entity"`. |
| `UnitHealth(unit)` | the stored health value, or `0` when that value is not positive or when bit 5 of the dword at the unit view +`0x224` is set. A typed-lookup miss uses the group-member ushort at +10 or the group-pet ushort at +`0x5c`. The 2006 page's percent-from-0-to-100 rule is not what this function pushes. |
| `UnitHealthMax(unit)` | max health in points, or `0`. |
| `UnitMana(unit)` | current power in points for every unit, including rage and energy. Not a percent. |
| `UnitManaMax(unit)` | max power in points. |
| `UnitPowerType(unit)` | one number: `0` mana, `1` rage, `2` focus, `3` energy, `4` happiness. |
| `UnitLevel(unit)` | level, or `-1` when the client should show `??`. |
| `UnitClass(unit)` | localized name, then English token (`"Warrior"`, `"WARRIOR"`). |
| `UnitRace(unit)` | localized, then English. Undead's English token is `"Scourge"`. |
| `UnitSex(unit)` | `1` unknown, `2` male, `3` female, through a small table indexed by the stored sex byte. A name-cache miss pushes `2`, not `0`. |
| `UnitExists(unit)` | `1` or nil. |
| `UnitIsDead(unit)` | `1` or nil. |
| `UnitAffectingCombat(unit)` | `1` or nil. |
| `UnitBuff(unit, index[, castable])` | texture path, stack count. Index starts at 1. The stock UI scans 16. There is no name, rank, or duration. |
| `UnitDebuff(unit, index[, dispellable])` | texture, stacks (`0` if it does not stack), dispel type `"Magic"`, `"Curse"`, `"Poison"`, `"Disease"`, or nil. |

`TargetUnit`, `AssistUnit`, and `AttackTarget` do what the names say. `CheckInteractDistance(unit, index)` returns `1` or nil. Index `1` is inspect at 11.11 yards, `2` is trade at 11.11, `3` is duel at 10, `4` is follow at about 28.

## Spells

The spellbook id is a slot, not a `Spell.dbc` id. Slots run from 1 across every tab, skipping empty buttons, and they move when you learn a spell. `bookType` is `"spell"` or `"pet"`.

| Call | Returns or effect |
|---|---|
| `GetSpellName(id, book)` | name, rank (`"Rank 3"`, `"Racial Passive"`, or `""`). Nil name means past the end. |
| `GetSpellCooldown(id, book)` | start, duration, enable. Start is `GetTime()` when the cooldown began, or `0`. Duration is seconds, or `0` if ready. |
| `CastSpellByName(name[, onSelf])` | no return. `"Life Tap(Rank 2)"` has no space before the parenthesis. Omitting the rank casts the highest rank you know. Any non-nil second argument casts on yourself. |
| `CastSpell(id, book)` | casts that slot. |

`GetSpellTexture` is called the same way. Its return is the icon path. The 1.12 index does not spell the return out. Use the icon path from `SpellIcon.dbc` for that spell.

## Bags and gear

Bag `0` is the 16-slot backpack. Bags `1` through `4` are the equipped bags. Slot `1` is the top left.

`GetContainerItemInfo(bag, slot)` returns texture path, count, locked (`1` while picked up), quality (`0` through `6`, or `-1` for some stackable, unique, and quest items), and readable (`1` if the item has text). It does not return a link. The link is `GetContainerItemLink`. `PickupContainerItem` picks up, swaps, or places. `UseContainerItem(bag, slot[, onSelf])` uses the item. If a merchant is open, using a bag item sells it.

Paper-doll slots: ammo `0`, head `1`, neck `2`, shoulder `3`, shirt `4`, chest `5`, waist `6`, legs `7`, feet `8`, wrist `9`, hands `10`, fingers `11` and `12`, trinkets `13` and `14`, back `15`, main hand `16`, off hand `17`, ranged `18`, tabard `19`, bags `20` through `23`. `GetInventorySlotInfo("HeadSlot")` returns the slot id and the empty-slot texture. `GetInventoryItemLink(unit, slot)` returns the link.

## Quest log, chat, and the map

`GetNumQuestLogEntries` returns the row count, including headers, and the quest count. `GetQuestLogTitle(index)` returns title, level, tag (`"Elite"`, `"Dungeon"`, `"PVP"`, `"Raid"`, or nil), is-header, is-collapsed, and complete (`1` done, `-1` failed, nil otherwise). There is no quest id and no daily flag.

`SendChatMessage(text[, type[, language[, channel]]])` sends at most 255 characters. The default type is `"SAY"`. Types include `SAY`, `YELL`, `WHISPER`, `EMOTE`, `PARTY`, `RAID`, `RAID_WARNING`, `GUILD`, `OFFICER`, `CHANNEL`, `AFK`, and `DND`. Language names are `COMMON`, `ORCISH`, `DARNASSIAN`, `DWARVISH`, `TAURAHE`, `GUTTERSPEAK`, `GNOMISH`, `KALIMAG`, `DRACONIC`, `DEMONIC`, and `TITAN`. Nil language uses the racial default. Whisper's channel is the player name. Channel's channel is the channel number as a string.

`GetZoneText`, `GetSubZoneText`, `GetMinimapZoneText`, and `GetRealZoneText` return the strings the minimap and the zone frame draw. `GetPlayerMapPosition(unit)` returns two numbers from 0 to 1 across the current world map. Both zero means the position is unknown. `GetPlayerFacing` returns radians, `0` is north, increasing counterclockwise. That is the body, not the camera. It matches the facing in [Simulation](simulation.md).

`GetNumAddOns` and `GetAddOnMetadata(index or name, field)` read the toc keys from [UI](ui.md).

## Widget methods

The method list is the [Widget API](https://web.archive.org/web/20061215124228/http://www.wowwiki.com/Widget_API) scan captured 15 December 2006. That page was last edited 9 October 2006, during 1.12, and it says the names were taken by scanning the live UI environment. A call that is not in that scan is not given a 1.12 signature here. None of these methods is documented with a return unless a second page, named in the row, states one.

`HookScript` is not in the scan. The [2.1.0 change list](https://wowwiki-archive.fandom.com/wiki/Patch_2.1.0/API_changes) adds it as `Frame:HookScript("name", function)`, with no return written there. It does not exist on this client.

| Call | Arguments | Return |
|---|---|---|
| `Region:SetPoint` | See below. | The [14 February 2007 page](https://web.archive.org/web/20070301052447/http://www.wowwiki.com/API_Region_SetPoint) says `nil`. |
| `Region:ClearAllPoints` | none | not stated |
| `Region:SetWidth` | `width` | not stated |
| `Region:SetHeight` | `height` | not stated |
| `UIObject:SetAlpha` | `alpha` | not stated |
| `Region:Show` | none. The region appears only if its parent is visible. | not stated |
| `Region:Hide` | none. Hides this region and its children. | not stated |
| `Region:IsShown` | none | `true` if it would show when its parent is shown, `false` after `Hide`. [29 July 2006](https://web.archive.org/web/20060901031025/http://www.wowwiki.com/API_Region_IsShown). |
| `Frame:SetBackdrop` | one table, or `nil` to clear it. See below. | not stated |
| `Texture:SetTexture` | a path, or `r, g, b[, a]` for a solid color | The [1.10 change list](https://wowwiki-archive.fandom.com/wiki/Patch_1.10.0/API_changes) says the path form returns true if the file was found and nil if it was not. The 2006 scan does not repeat that. |
| `LayeredRegion:SetVertexColor` | `r, g, b[, alpha]` | The [10 June 2006 page](https://web.archive.org/web/20070628233152/http://www.wowwiki.com/API_LayeredRegion_SetVertexColor) says the three-number form returns nil. |
| `FontString:SetText` | `"text"`. `Button` and `EditBox` take the same string. | not stated |
| `FontInstance:SetFont` | `"path", height[, "flags"]`. Flags named on the 28 June 2006 page are `OUTLINE`, `THICKOUTLINE`, and `MONOCHROME`. The example is `FontString:SetFont("FRIZQT__.TTF", 11, "OUTLINE, MONOCHROME")`. | `1` if the path was a real font, nil if it was not, and then nothing changes |
| `FontInstance:SetJustifyH` | `"LEFT"`, `"RIGHT"`, or `"CENTER"` | not stated |
| `Frame:EnableMouse` | `enableFlag` | not stated |
| `Button:RegisterForClicks` | one or more click strings. See below. | nil, on the [10 June 2006 page](https://web.archive.org/web/20060901033842/http://www.wowwiki.com/API_Button_RegisterForClicks) |
| `Frame:RegisterForDrag` | One or more button names. See below. | nil |
| `Frame:StartMoving` | none | not stated |
| `Frame:StopMovingOrSizing` | none | not stated |
| `Frame:SetMovable` | `isMovable` | not stated |
| `Frame:SetFrameStrata` | `"strata"`. The names are below. | not stated |
| `Frame:SetFrameLevel` | `level`. Higher draws above other frames in the same strata. No numeric range is given. | not stated |
| `Frame:CreateFontString` | `["name"[, "layer"[, "inheritsFrom"]]]` | the new `FontString` |
| `Frame:CreateTexture` | `["name"[, "layer"]][, "inheritsFrom"]` | the new `Texture` |
| `UIObject:GetName` | none | the object's name |
| `Region:GetParent` | none | the parent object, not the parent's name |
| `Region:SetParent` | a parent object or `"parentName"` | not stated |
| `Frame:SetID` | `id` | not stated |
| `Frame:GetID` | none | the id. The type is not stated. |
| `Region:SetAllPoints` | a frame or `"frameName"` | not stated. Matches every edge of that frame. |
| `Frame:SetScript` | `"handler", function` | not stated. The [26 December 2006 page](https://web.archive.org/web/20070104235739/http://www.wowwiki.com/API_Frame_SetScript) says a nil function removes the handler. |
| `Frame:EnableKeyboard` | `enableFlag` | not stated |

`SetPoint` on the October 2006 scan is `("point", "relativeFrame" or relativeObject, "relativePoint"[, xOfs, yOfs])`. The 1.10 list says the object form was new and that older forms stayed. The February 2007 page is the one that writes the short forms: `SetPoint(point)`, `SetPoint(point, x, y)`, `SetPoint(point, frame)`, and `SetPoint(point, frame, relativePoint[, x[, y]])`. It says they are the same call. It does not mark them as new in 2.0. On that page, a missing frame is the parent, or the screen rather than `UIParent` when there is no parent. A missing relative point repeats `point`. A missing offset is 0. Positive x moves right, positive y moves up, and the units are screen units after the frame's effective scale. The same page says a `SetPoint` does not move a frame that already has anchors until `ClearAllPoints`. The nine names are in the opening section.

The 12 November 2005 `RegisterForDrag` capture shows `RegisterForDrag("LeftButton")`. The 3 December 2006 revision also shows `RegisterForDrag("LeftButton", "RightButton")`, says a second call replaces the first, says a call with no arguments disables dragging, and says the return is nil. `OnMouseUp` then fires only for a registered button, and only while the cursor is over the frame. The 15 December 2006 widget scan still writes the argument as `"buttonType"`. No page from before 16 January 2007 lists `MiddleButton`, `Button4`, `Button5`, or the `Up` and `Down` suffixes for this call. Those suffixes belong to `RegisterForClicks`.

The 1.12.1 layout note resolves a dirty relative frame before the frame that depends on it. Each of the four edges scans that edge's anchors. An edge with no anchor comes from the opposite edge or the center, plus the signed width or height times `layoutScale`. Two opposing anchors ignore the explicit size. One anchor plus an explicit size sets the opposite edge. An unset edge is the infinity sentinel `0x7f800000`. An ordinary offset is `ownOffset * layoutScale`, added to the relative frame's edge. The cached rect is four floats: bottom, left, top, right. A stored width or height of 0 means that edge is derived from the anchors. `layoutScale` multiplies the offsets and the explicit size only. The note does not name the three point ids on an edge or the queue's sort key. `OnSizeChanged` fires when the absolute change in width or in height is at least `2.384e-7`, which is a separate test from the rect epsilon. Horizontal justify occupies the low three bits of one value, and vertical justify occupies the next three. The 29 July 2006 `SetAllPoints` page defines the call as four `SetPoint`s, `TOPLEFT`, `TOPRIGHT`, `BOTTOMLEFT`, and `BOTTOMRIGHT`, each to the same corner at offset 0, 0. The 5875 note calls `SetAllPoints` the four-edge analog of `SetPoint` and says XML `setAllPoints="true"` calls it. It does not say that call clears an offset already stored on the same point. No 1.12 page states an integer pixel round of the solved rect. The note compares rects with an epsilon of about `1e-5`, and it treats a `SetPoint` as unchanged when both offsets differ by less than `2^-22`.

`SetAlpha` is one number on the scan, with no range. A [page last edited 2 February 2007](https://web.archive.org/web/20070306094738/http://www.wowwiki.com/API_UIObject_SetAlpha) says 0 is invisible and 1 is opaque, and then discusses parent inheritance under patch 2.0.6. That inheritance sentence is not this client. The 2.1 list is the first of these sources to say alpha starts to propagate the way scale does.

`SetBackdrop`, on the [page last edited 26 December 2006](https://web.archive.org/web/20070629001036/http://www.wowwiki.com/API_Frame_SetBackdrop), takes `bgFile`, `edgeFile`, `tile`, `tileSize`, `edgeSize`, and `insets`. The files are `.blp` or `.tga` paths. `tile` is a boolean and the page does not say what it changes. `tileSize` is how large each copy of the background is drawn. `edgeSize` is the border thickness and the corner size. `insets` is `left`, `right`, `top`, and `bottom`, how far inside the frame the background is drawn. `nil` removes the backdrop. The scan also has `SetBackdropColor(r, g, b[, a])` and `SetBackdropBorderColor(r, g, b[, a])`.

`SetVertexColor` on the June 2006 page takes red, green, and blue, each from 0 to 1, and those numbers scale the color already set on the texture rather than replacing it. The October 2006 scan adds an optional alpha. It does not say whether that alpha is on the same 0 to 1 scale.

`RegisterForClicks` accepts `"LeftButtonUp"`, `"RightButtonUp"`, `"MiddleButtonUp"`, `"Button4Up"`, `"Button5Up"`, and the same five names with `Down`. A new button has `"LeftButtonUp"` registered. Registering no names means `OnClick` never runs. An unknown string is ignored. `OnMouseDown` and `OnMouseUp` still see every button.

`CreateFontString` and `CreateTexture` can name a virtual template in the last argument. The IsShown page says a region made this way starts shown. `inheritsFrom` is the 1.11 addition. The draw-layer strings for the middle argument are not on the October scan.

Strata names are the UI schema list in Slouken's 26 May 2005 post, copied on [How the user interface is rendered](https://wowpedia.fandom.com/wiki/How_the_user_interface_is_rendered): `PARENT`, `BACKGROUND`, `LOW`, `MEDIUM`, `HIGH`, `DIALOG`, then a token that post spells `FULLSCREEEN`, then `FULLSCREEN_DIALOG`, `TOOLTIP`. `PARENT` exists only while the XML is read. `GetFrameStrata` does not return it. The post's three-E spelling is the post's. A [30 June 2007 page](https://web.archive.org/web/20070704210602/http://www.wowwiki.com/FrameStrata) writes `FULLSCREEN` and lists the runtime names from front to back as `TOOLTIP`, `FULLSCREEN_DIALOG`, `FULLSCREEN`, `DIALOG`, `HIGH`, `MEDIUM`, `LOW`, `BACKGROUND`. `WORLD` is not in either list.

### Model

From the same October 2006 scan. No returns are stated.

| Call | Arguments |
|---|---|
| `Model:SetModel` | `"file"` |
| `Model:SetPosition` | `x, y, z`. This is the mesh inside the frame, not a world coordinate. The scan does not say which axis is depth. `GetPosition` returns the same three numbers. |
| `Model:SetFacing` | `facing`, the direction the mesh points. The unit is not stated. `GetFacing` returns that direction. |
| `Model:SetSequence` | `sequence`, the animation to play. The scan does not say whether this is a number or a name. |
| `Model:SetCamera` | `index`, a predefined camera |

`SetCreature` is not in that scan and is not on a 2006 or early-2007 page. The first introduction note is patch 3.0.2, on `PlayerModel`. The scan's `PlayerModel` methods are `RefreshUnit()`, `SetRotation(rotationRadians)`, and `SetUnit("unitId")`. `SetSequenceTime(sequence, time)` is also on `Model`.

## More events

Arguments are the [A–Z event list](https://web.archive.org/web/20070115114014/http://www.wowwiki.com/Events_A-Z_(Full_List)) last edited 7 January 2007, nine days before 2.0. A row with no `arg` line on that list is written here as no arguments listed. The list does not say the old `arg` globals are cleared.

| Event | What the list says |
|---|---|
| `UNIT_AURA` | `arg1` is the unit id. A buff, debuff, status, or item bonus was gained or faded. The list says that by 28 January 2006 this no longer fired on a target change. |
| `UNIT_MANA` | `arg1` is the unit id. Mana spent or regenerated. Also fires when a unit is clicked. The list says it fires once, unlike `UNIT_HEALTH`. |
| `UNIT_DISPLAYPOWER` | The list says the unit's mana type changed, and `arg1` is the unit name. It says name, not unit id. |
| `SPELLS_CHANGED` | The spellbook finished loading, a spell was learned, the spellbook was opened, or the main-hand weapon changed. `GetSpellName` before the first one errors. That first one is after `ADDON_LOADED` and `VARIABLES_LOADED`. `arg1` is nil for learning, weapon changes, and shapeshifting. `arg1` is `"LeftButton"` when the mouse opens the spellbook or moves through its pages and tabs. |
| `LEARNED_SPELL_IN_TAB` | A spell or a higher rank was added. `arg1` is the tab number. |
| `ACTIONBAR_UPDATE_STATE` | Cooldown or enabled state on the action bar changed. `arg1` is `"LeftButton"`, `"RightButton"`, or nil. |
| `ACTIONBAR_UPDATE_USABLE` | Something on the action bar or in the bags became usable. No arguments. |
| `MERCHANT_UPDATE` | A merchant updated. No arguments listed. |
| `QUEST_DETAIL` | The player was shown a quest in detail. No arguments listed. |
| `QUEST_PROGRESS` | Talking to an NPC about a quest that is not finished. No arguments listed. |
| `QUEST_COMPLETE` | After Continue on the quest page, and before Complete Quest. No arguments listed. |
| `QUEST_FINISHED` | The quest frame changed page or closed. `arg1` is the mouse button. The list writes `LeftButton`. |
| `TRAINER_SHOW` | Named, with no sentence and no arguments. |
| `TAXIMAP_OPENED` | The taxi window opened. It also fires when the map stays closed because no path is known. No arguments listed. |
| `PARTY_MEMBERS_CHANGED` | The party changed. Since 1.8.3 the list also has it for a raid slot move and for someone leaving the raid. No arguments listed. |
| `PARTY_INVITE_REQUEST` | Someone invited you. `arg1` is the leader's name. |
| `MAIL_SHOW` | The mailbox opened. No arguments listed. |
| `AUCTION_HOUSE_SHOW` | Named, with no sentence and no arguments. |
| `TRADE_SHOW` | The trade window opened after the request was accepted. No arguments listed. |
| `PLAYER_DEAD` | The player died. No arguments listed. |
| `PLAYER_ALIVE` | Released to a graveyard, or accepted a resurrect before releasing. Not the return from a ghost. That is `PLAYER_UNGHOST`. No arguments listed. |
| `PLAYER_UNGHOST` | Alive again after being a ghost: a corpse run, a resurrect after release, zoning into an instance while dead, or a spirit healer. Not a resurrect accepted before release. No arguments listed. |
| `ZONE_CHANGED` | Entered a new zone, the smallest named area. Also when the minimap label changes. No arguments listed. |
| `ZONE_CHANGED_INDOORS` | A new zone inside a city. No arguments listed. |
| `MINIMAP_ZONE_CHANGED` | The minimap label changed. At this event, `GetRealZoneText`, `GetSubZoneText`, and `GetMinimapZoneText` already return the new place. The list contrasts that with `ZONE_CHANGED`. No arguments listed. |
| `WORLD_MAP_UPDATE` | The world map needs a refresh. In a battleground the list says it waits until the subzone changes. No arguments listed. |
| `UPDATE_BINDINGS` | Bindings changed, after `DefaultBindings`, `ResetBindings`, or `SaveBindings`. No arguments listed. Same event as [Controls](controls.md). |
| `PLAYER_LOGIN` | It is on this list. Immediately before `PLAYER_ENTERING_WORLD` on login and on a UI reload. Not when entering or leaving an instance. No arguments listed. |

## Lua libraries and the memory cap

The [Lua functions](https://web.archive.org/web/20061212223549/http://www.wowwiki.com/Lua_functions) page captured 12 December 2006 says the client does not ship every standard library. It names the operating-system library and the file I/O library as absent. Those are `os` and `io`. The page never mentions a `debug` library, so this wiki does not say whether `debug` exists.

`gcinfo()` returns two numbers: addon memory in use, in kilobytes, and the current garbage-collection threshold, in kilobytes. `collectgarbage()` takes no arguments and forces a collection. The page says that form was added in 1.10.1.

The event list's `MEMORY_EXHAUSTED` fires when the UI has used all of the memory it was given. `arg1` is the current limit, in megabytes. `MEMORY_RECOVERED` fires when the client comes back from that, and the list gives it no arguments. The [2.1.0 change list](https://wowwiki-archive.fandom.com/wiki/Patch_2.1.0/API_changes) says that hard cap was removed in 2.1, so 1.12 still has it. A 28 August 2006 note gives the default script-memory value as 48, in megabytes. No 2006 page names `SetScriptMemory`. The December 2006 library page never mentions a `debug` library.

## Quest, merchant, trainer, taxi, guild, loot

These are the 2006 pages for the calls the earlier section left open.

`SelectQuestLogEntry(questID)` selects the quest the other getters read. The 4 January 2006 page types the argument as a number, "the quest number to make active," states no return, and says the call is required before `GetQuestLogQuestText()`. `GetQuestLogQuestText()` returns the description, then the objectives. `GetQuestLogLeaderBoard(i)` returns the objective text, a type (`"item"`, `"object"`, `"monster"`, `"reputation"`, or `"event"`), and `1` when that objective is done. `GetQuestLogRewardMoney()` returns copper. `GetQuestLogItemLink` has no 2006 contract.

`GetMerchantNumItems()` is the stock count. A target that is not a merchant returns `148`, not `0`. `GetMerchantItemInfo(index)` returns name, texture, copper price, quantity, stock (`-1` is unlimited), and `1` if usable. `GetMerchantItemLink(index)` returns one link string. The `|H` grammar is still not written. `BuyMerchantItem(index[, qty])` buys that row.

`GetNumTrainerServices()` is the row count. A merchant returns the last trainer count, not `0`. `GetTrainerServiceInfo(index)` returns name, rank, category (`"used"`, `"unavailable"`, `"available"`, or `"header"`), and `1` unless the row is a collapsed header. `BuyTrainerService(index)` buys that row.

`NumTaxiNodes()`, `TaxiNodeName(slot)`, and `TaxiNodePosition(slot)` read an open taxi map. Position is two numbers. The 2006 index does not say the range. `TakeTaxiNode(slot)` takes that node.

`GetNumGuildMembers()` is the online count. Pass true for everyone, including offline. The maximum stated is 500. Call `GuildRoster()` first. `GetGuildRosterInfo(index)` returns name, rank, rank index (0 is the highest), level, class, zone, public note, officer note, `1` if online, and a status string (`"<AFK>"`, `"<DND>"`, or `""`). `GuildInvite` is not on the 2006 index.

`GetLootSlotInfo(slot)` returns icon, name, quantity, and rarity. Coins use quantity `0` and put the amount in the name. Rarity `0` is grey, `1` is white, `2` is green, `3` is blue. `GetLootSlotLink(slot)` returns a link. `LootSlot(slot)` confirms a bind-on-pickup take. `CloseLoot` closes the frame.

`GetNumFactions()` is the number of rows, including headers. `GetFactionInfo(index)` returns name, an empty description, standing id, bottom value, top value, earned value, at war, can toggle war, is header, is collapsed, and is watched. Neutral is 0 through 3000. Friendly is 3000 through 6000. The standing names for the other ids are not on that page.

`GetActionCooldown(slot)` returns start, duration, and enable, the same three numbers as a spell cooldown. `UseAction(slot[, checkCursor[, onSelf]])` uses the slot. `checkCursor` of `1` places the cursor item into the slot instead. `onSelf` of `1` casts on the player. The 2.0 protection on this call is not this client. `GetSpellTexture(id or name, bookType)` returns the icon path. `bookType` is the spell book or the pet book.

`GetContainerItemInfo` on an empty slot is not stated on a 2006 or pre-2.0 page. The anchor names and `SetPoint` argument order are above. `UnitReaction("unit", "otherUnit")` returns 1 through 7, or nil: exceptionally hostile, very hostile, hostile, neutral, friendly, very friendly, exceptionally friendly. The 4 January 2006 page gives no colors.

## Protection on 1.12

The 14 November 2006 API index, while 1.12.1 was current, uses a PROTECTED tag for calls only a Blizzard-signed addon may make. Since patch 1.6, movement calls fail silently unless a hardware event triggers them. Since patch 1.10, many of those calls are Blizzard-signed only. The tagged list is `CameraOrSelectOrMoveStart`, `CameraOrSelectOrMoveStop`, `Jump`, `MoveBackwardStart`, `MoveBackwardStop`, `MoveForwardStart`, `MoveForwardStop`, `StrafeLeftStart`, `StrafeLeftStop`, `StrafeRightStart`, `StrafeRightStop`, `ToggleAutoRun`, `ToggleRun`, `TurnLeftStart`, `TurnLeftStop`, `TurnOrActionStart`, `TurnOrActionStop`, `TurnRightStart`, and `TurnRightStop`. `FollowByName`, `FollowUnit`, and `ToggleMouseMove` are listed and are not tagged. `SpellStopCasting` must be a direct response to a hardware event. `CastSpellByName` needs a mouse or keyboard event. The page says that in 1.10 it runs from button presses, slash commands, and some events, and the only event that writeup names is `PLAYER_TARGET_CHANGED`. `TargetUnit` and `UseAction` are on that index and are not tagged. The cvar `debugTaint` is registered by the game UI. These pages do not describe the 2.0 secure-template rules.

## Battleground script

Where a 2006 function page and the 22 August 2006 API list disagree, both are stated.

`GetBattlefieldStatus(index)`, 11 September 2006: status, map name, instance id, and, new in 1.12, lowest level and highest level. Status is `none`, `queued`, `confirm`, `active`, or `error`. Map name is Warsong Gulch, Arathi Basin, Alterac Valley, or Eastern Kingdoms. Instance id is 0 until the player is inside. Lowest level is 10, 20, 30, 40, 51, or 60. Highest level is 19, 29, 39, 49, or 60. Alterac Valley reports 0 and 0. An index past the player's queues returns status `none` and map Eastern Kingdoms. A player can be queued for all three battlegrounds.

`GetBattlefieldScore(index)`, 23 October 2006: name, killing blows, honor kills, deaths, honor gained, faction (`0` Horde, `1` Alliance), rank (0 through 14), race, class. `GetNumBattlefieldScores()` is the row count. `RequestBattlefieldScoreData()` has no arguments. The rows arrive on `UPDATE_BATTLEFIELD_SCORE`.

`AcceptBattlefieldPort(index, accept)` enters or, with a nil accept, leaves the queue or the battlefield. The August list writes the accept flag as optional. `GetBattlefieldStatData(playerIndex, slotIndex)` is one column value. The July page does not name the return. `GetBattlefieldStatInfo(index)` returns name, icon, and tooltip. `GetNumBattlefieldStats()` is 2 for Warsong Gulch and Arathi Basin, and 7 for Alterac Valley.

`GetBattlefieldPosition(index)` returns x, y, and name for a player who is not in the party or raid. The two numbers are 0 to 1 on `WorldMapDetailFrame`. `GetNumBattlefieldPositions()` is that count. `GetBattlefieldFlagPosition(index)` places the carried-flag icon. The July page does not list its returns.

`GetBattlefieldInfo()`, 22 July 2006, takes no arguments and returns nine values: name, story text, lowest join level, highest join level, an integer the page calls map id (tested as −1), map x (tested as 0), map y (tested as 0), instance minimum level, and instance maximum level. The August list instead writes `GetBattlefieldInfo(index)` and does not list the nine returns. `GetBattlefieldEstimatedWaitTime()` and `GetBattlefieldTimeWaited()` take no arguments on the January pages and return milliseconds. The August list writes an index for both. `GetBattlefieldInstanceExpiration()` is milliseconds before the battlefield closes after the battle, or 0 before it finishes. `GetBattlefieldWinner()` is nil, `0` Horde, or `1` Alliance.

`GetWorldStateUIInfo(index)` uses index 1 for Alliance and 2 for Horde. It returns state, text, icon, flashing, dynamic icon, tooltip, dynamic tooltip, extended UI, and three extended-UI state values. State is 0 outside a battleground. In Warsong Gulch, 1 means that team does not hold the enemy flag and 2 means it does. The three extended values are not described. `GetAreaSpiritHealerTime()` returns seconds until the next area resurrection.

The August 2006 list, and not a typed function page, also names `CanJoinBattlefieldAsGroup()` (nil when the player cannot join as a group; the success value is not stated), `CheckSpiritHealerDist()` (true in range of the spirit healer while dead), `GetBattlefieldInstanceInfo(index)` (instance id), `GetBattlefieldInstanceRunTime()` (milliseconds since the start), `GetBattlefieldPortExpiration(index)` (milliseconds left on the port), `GetNumBattlefieldFlagPositions()`, `GetNumBattlefields()`, and `GetSelectedBattlefield()`.

## Trade, profession, mail, auction, channel

`GetTradeTargetItemInfo(index)` returns name, texture, quantity, quality (0 through 6), usable (`1` or nil), and enchant. Slots are 1 through 7. `GetTradePlayerItemLink(id)` returns one link. Slots 1 through 6 are the offered items. Slot 7 may be the item that will not be traded. The 2006 example is `item:3771:0:0:0`. `SetTradeMoney(copper)` and `AcceptTrade()` return nil. `CancelTrade()` declines.

`GetNumTradeSkills()` counts rows, including headers. `GetTradeSkillInfo(index)` returns name, type (`"header"`, `"trivial"`, `"easy"`, `"medium"`, `"optimal"`, or `"difficult"`), how many you can make, and whether the header is expanded. `DoTradeSkill(index[, repeat])` crafts that row. `GetTradeSkillItemLink(index)` returns the created item's link. Index 1 is the open category, not a recipe. `GetTradeSkillLine()` returns the profession name, current skill, and the cap for the current rank.

`CheckInbox()` fills the inbox. `GetInboxNumItems()` is the count. `GetInboxHeaderInfo(index)` returns package icon, stationery icon, sender, subject, money, COD copper, days left, and five flags: has item, was read, was returned, text created, can reply. Each flag is `1` or nil. `GetInboxText(index)` returns the body, a texture, whether it can be taken, and whether it is an invoice. `TakeInboxItem(index)` and `TakeInboxMoney(index)` request the attachment. `SendMail(recipient, subject, body)` sends. `SetSendMailMoney` and `SetSendMailCOD` attach copper or a COD price to the next send.

Auction type is `"list"`, `"bidder"`, or `"owner"`. `GetNumAuctionItems(type)` returns batch, then count. `GetAuctionItemInfo(type, index)` returns name, texture, count, quality, can use, required level, minimum bid, minimum increment, buyout (0 if none), current bid, whether you are the high bidder, and the seller. Index is 1 through 50. `PlaceAuctionBid(type, index, copper)` bids. `StartAuction(minBid, buyout, minutes)` lists the item already on the create slot. The only durations that page found are 120, 480, and 1440 minutes.

`JoinChannelByName(name[, password[, frameId]])` returns a type number and the name. Type 0 is a custom channel. Type 1 is zone General. A channel name cannot contain a hyphen. `LeaveChannelByName(name)` and `ChannelInvite(channel, player)` return nil. `GetChannelList()` returns id, name, id, name, and so on. It does not return every joined channel.

## Pet, talent, and skill

`GetPetExperience()` returns current XP and the XP required for the next level. `GetPetHappiness()` returns happiness (`1` unhappy, `2` content, `3` happy), a damage percent (75, 100, or 125), and a loyalty rate. A missing happiness means there is no pet. `GetPetFoodTypes()` returns several strings: Meat, Fish, Fruit, Fungus, Bread, Cheese. `GetPetActionInfo(index)` returns name, subtext, texture, whether the name is a token, whether it is active, whether autocast is allowed, and whether autocast is on. `CastPetAction(index)` casts that button. `PetAbandon()` abandons the pet. `PetRename(name)` renames it. Hunters only, once per pet.

`GetNumTalentTabs()` is usually 3. `GetNumTalents(tab)` is the number of talents in that tab. `GetTalentInfo(tab, index)` returns name, icon path, tier, column, current rank, and max rank. Index 1 is the top-left talent, then left to right, then the next row. `LearnTalent(tab, index)` learns the next rank. `GetTalentTabInfo(tab)` returns name, icon, points spent, and the background file name.

`GetNumSkillLines()` counts skill rows, including headers. `GetSkillLineInfo(index)` returns name, is header, is expanded, rank, temporary points, modifier, max rank, is abandonable, can learn, can train, minimum level, a cost type, and the description. `ExpandSkillHeader(index)` toggles a header. The 2006 page does not say what the index means.

A replacement that implements this page, the binding commands in [Controls](controls.md), and the glue functions already listed, can load the stock UI without inventing later-expansion returns. When a frame errors on a missing name, add that name from the appendix with the same `1`/`nil` rule.
