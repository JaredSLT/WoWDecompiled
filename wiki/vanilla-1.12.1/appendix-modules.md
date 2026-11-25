# Source files named in asserts

`WoW.exe` is stripped, but failed asserts still carry the path from the build machine `E:\build\buildWoW`. The list below is those paths, grouped by directory, with the filename only. It is the module map of this build. A name here means that file was linked in. It does not mean this wiki has traced every function in it.

Login proof math, Warden traffic, and the archive signature check are client behavior. A name in the list below means that file was linked in. The check is recorded from this exe. This page does not describe how to mint a signature or how to hide a modified client.

## `WoW\Source\DB`

`WowClientDB.h`

## `WoW\Source`

`Client.cpp`, `LoadingScreen.cpp`

## `WoW\Source\WowServices`

`PatchFiles.h`, `Login.cpp`, `WowConnection.cpp`, `WDataStore.cpp`, `Grunt.cpp`, `AddressList.cpp`

## `WoW\Source\Object\ObjectClient`

`Player_C.h`, `Trade_C.cpp`, `DynamicObject_C.cpp`, `Corpse_C.cpp`, `Item_C.cpp`, `Player_C.cpp`, `GameObject_C.cpp`, `Unit_C.cpp`, `Object_C.cpp`, `Movement.cpp`, `LootRoll.cpp`, `Missile_C.cpp`, `Effect_C.cpp`, `Bag_C.cpp`, `UnitSound_C.cpp`, `UnitCombat_C.cpp`, `UnitCombatLog_C.cpp`, `PlayerSound_C.cpp`, `Movement_C.cpp`, `UnitCombatLogXP_C.cpp`

## `engine\Source\Base`

`CDataStore.h`, `Status.cpp`, `Status.h`, `FileCache.cpp`, `Prop.cpp`, `RCString.cpp`, `CDataRecycler.cpp`, `CDataAllocator.cpp`, `MsgBuffer.cpp`

## `..\..\..\Storm\h`

`stpl.h`

## `ENGINE\Source\Event`

`EvtSched.cpp`, `CInputObserver.cpp`, `CObserver.cpp`, `EvtTimer.cpp`

## `ENGINE\Source\Os\W32`

`TimeManager.cpp`

## `ENGINE\SOURCE\OS\W32`

`OsIME.cpp`, `OsGui.cpp`, `OsCall.cpp`, `OsTcp.cpp`, `OsURLDownload.cpp`, `OsClipboard.cpp`, `OsISoundCache.cpp`

## `ENGINE\Source\Services`

`Profile.cpp`, `Texture.cpp`, `SysMessage.cpp`, `GfxSingletonManager.cpp`, `Lightning.cpp`, `ParticleSystem2.h`

## `WoW\Source\SoundInterface`

`SoundInterface.cpp`, `ISoundInterface.cpp`

## `WoW\Source\ObjectAlloc`

`ObjectAlloc.cpp`, `IObjectAlloc.h`

## `WoW\Source\ObjectMgrClient`

`ObjectMgrClient.cpp`

## `WoW\Source\Glue`

`CGlueMgr.cpp`, `RealmList.cpp`, `CSimpleModelFFX.cpp`, `SurveyDownloadGlue.cpp`, `PatchDownloadGlue.cpp`

## `WoW\Source\Glue\..\WowSvcs`

`WowSvcsClientServices.h`

## `WoW\Common\ComponentCore`

`CharacterComponent.cpp`

## `WoW\Common`

`TextureCache.cpp`, `AaBsp.cpp`

## `WoW\Source\Ui`

`WorldFrame.cpp`, `GameUI.cpp`, `WorldFrame.h`, `MinimapFrame.h`, `LootFrame.h`, `TaxiRouteFrame.h`, `CharacterModelBase.h`, `DressUpModelFrame.h`, `TabardModelFrame.h`, `ChatFrame.cpp`, `WorldMap.cpp`, `BattlefieldInfo.cpp`, `MailInfo.cpp`, `ChatBubbleFrame.cpp`, `SpellBookFrame.cpp`, `UIBindings.cpp`, `UIBindings.h`, `RaidInfo.cpp`, `PetInfo.cpp`, `TradeFrame.cpp`, `LootFrame.cpp`, `PaperDollInfoFrame.cpp`, `MeetingStoneInfo.cpp`, `StableInfo.cpp`, `AuctionHouse.cpp`, `GuildInfo.cpp`, `SkillInfo.cpp`, `DuelInfo.cpp`, `ReputationInfo.cpp`, `ClassTrainerFrame.cpp`, `TaxiMapFrame.cpp`, `QuestLog.cpp`, `GossipInfo.cpp`, `ItemTextFrame.cpp`, `ActionBarFrame.cpp`, `PartyFrame.cpp`, `MinimapFrame.cpp`, `UIMacros.cpp`, `UIMacros.h`, `TalentInfo.cpp`, `PetitionInfo.cpp`, `CraftInfo.cpp`, `ContainerFrame.cpp`, `MerchantFrame.cpp`, `TradeSkillFrame.cpp`, `QuestFrame.cpp`, `DressUpModelFrame.cpp`, `CharacterModelBase.cpp`, `QuestTextParser.cpp`, `NamePlateFrame.cpp`

## `WoW\Source\UIUtil`

`Camera.cpp`, `InputControl.cpp`, `InputControl.h`, `ScriptEvents.cpp`, `AddOns.cpp`, `Cursor.cpp`, `PortraitButton.cpp`, `Tooltip.cpp`, `HealthBar.cpp`

## `WoW\Source\Net\NetClient`

`NetClient.cpp`

## `WoW\Source\Net`

`NetInternal.h`, `NetInternal.cpp`

## `WoW\Source\DB\DBClient`

`DBCache.cpp`

## `ENGINE\Source\gx\CGxDeviceD3d`

`CGxDeviceD3d.cpp`, `CGxD3dDevice.cpp`, `CGxD3dTexture.cpp`

## `ENGINE\Source\gx\CGxDeviceOpenGL`

`CGxDeviceOpenGl.cpp`

## `ENGINE\Source\gx\CGxDevice`

`CGxDevice.cpp`

## `ENGINE\Source\Images`

`tga.cpp`

## `engine\Source\BLPFile`

`blp.cpp`

## `WoW\Source\WowSvcs\WowSvcsClient`

`ClientServices.cpp`, `FriendList.h`, `FriendList.cpp`, `ChecksumExecutables.cpp`

## `engine\Source\Gxu`

`GxuFontUtil.cpp`, `GxuFontMiscClasses.cpp`, `GxuFontString.cpp`, `IGxuFontGlyph.cpp`

## `WoW\Source\Console`

`ConsoleClient.cpp`, `ConsoleVar.cpp`

## `Storm\Source`

`SMem3.cpp`, `SFile2.cpp`, `SStr.cpp`, `SCmd.cpp`, `SFile.cpp`, `SComp.cpp`, `SBig.cpp`, `SZip.cpp`, `SEvt.cpp`, `SSignature.cpp`

## `Storm\Source\W32`

`SThread.cpp`, `SLock.cpp`, `SDir.cpp`

## `Storm\Source\IOUnit`

`IOAlignUnit.cpp`, `IOARC4Unit.cpp`

## `WoW\Source\WorldClient`

`World.cpp`, `MapWeather.cpp`, `Map.cpp`, `MapMem.cpp`, `MapObj.cpp`, `DetailDoodad.cpp`, `MapObjGroup.cpp`, `MapObjRead.cpp`

## `WoW\Source\Game\GameClient`

`PlayerName.cpp`, `WardenClient.cpp`, `FFXEffects.cpp`, `Minimap.cpp`

## `WoW\Source\Magic\MagicClient`

`Spell_C.cpp`, `SpellVisuals.cpp`

## `ENGINE\SOURCE\FrameXML`

`FrameXML.cpp`, `XMLTree.cpp`

## `ENGINE\SOURCE\lua\src`

`ldo.c`, `lstate.c`, `lgc.c`, `lstring.c`, `lfunc.c`, `ltable.c`, `lmemPool.cpp`, `lzio.c`, `lmem.c`, `lparser.c`, `lundump.c`

## `ENGINE\SOURCE\FrameScript`

`FrameScript.cpp`

## `Engine\Source\Model2`

`M2Cache.cpp`, `M2Scene.cpp`, `M2Model.cpp`, `M2Light.cpp`, `M2Shared.cpp`, `M2.cpp`

## `WoW\Source\Minigame`

`Minigame_C.cpp`

## `WoW\Source\Ui\UILCD`

`LCD.CPP`

## `Engine\Source\lgLCD`

`EZ_LCD.cpp`, `LCDStreamingText.cpp`, `LCDGfx.cpp`

## `ENGINE\Source\Frame`

`CSimpleTop.cpp`, `CLayoutFrame.cpp`, `CSimpleFrame.cpp`, `CScriptRegion.cpp`, `CSimpleRender.cpp`, `CSimpleFrameScript.cpp`, `CSimpleEditBox.cpp`, `CSimpleEditBox.h`, `CSimpleFont.cpp`, `CSimpleMessageFrame.cpp`, `CSimpleMessageFrame.h`, `CSimpleMessageScrollFrame.cpp`, `CSimpleMessageScrollFrame.h`, `CSimpleHTML.cpp`, `CSimpleMovieFrame.cpp`, `CSimpleHyperlinkedFrame.cpp`

## `ENGINE\Source\Tempest`

`cmemblock.cpp`

## `WoW\Source\Object`

`CreatureStats.cpp`, `GameObjectStats.cpp`, `ItemName.cpp`, `ItemStats.cpp`, `NPCText.cpp`

