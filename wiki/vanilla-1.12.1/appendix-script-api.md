# Script functions named by Usage strings

Each line is the function name in a `Usage:` string inside `WoW.exe`. The file heading is the nearest assert path that sits at a lower address in the binary. Microsoft Visual C++ 6 lays string literals out per object file, so the heading is usually the C++ file that registers that function. It is a map for readers, not a guarantee for every row.

These names are the glue and game UI script surface. A replacement that wants stock FrameXML to run has to provide the same names. The bodies are not copied here. Method Usage names that this list does not contain, and the argument text of every Usage string, are on [Script Usage arguments](re7-script-args.md). Return counts and side effects were not read.

## Object/ObjectClient/Player_C.h

`worldport`

## SysMessage.cpp

`PlaySound`, `PlayMusic`, `PlaySoundFile`

## ../WowSvcs/WowSvcsClientServices.h

`SetSavedAccountName`, `SetCurrentScreen`, `PlayGlueMusic`, `LaunchURL`, `DefaultServerLogin`, `PINEntered`, `GetAddOnInfo`, `LaunchAddOnURL`, `GetAddOnDependencies`, `GetAddOnEnableState`, `EnableAddOn`, `DisableAddOn`, `SetScriptMemory`

## RealmList.cpp

`GetRealmInfo`, `ChangeRealm`, `SetPreferredInfo`, `SortRealms`

## CSimpleModelFFX.cpp

`SetCharCustomizeFrame`, `SetCharCustomizeBackground`, `SetSelectedRace`, `SetSelectedSex`, `SetSelectedClass`, `HasCharCustomization`, `CycleCharCustomization`, `SetCharacterCreateFacing`, `SetCharSelectModelFrame`, `SetCharSelectBackground`, `GetCharacterInfo`, `SelectCharacter`, `DeleteCharacter`, `RenameCharacter`, `SetCharacterSelectFacing`

## WorldFrame.cpp

`RegisterForSave`, `RegisterCVar`, `GetCVar`, `SetCVar`, `SetCVarDefault`, `SetWorldDetail`, `SetWaterDetail`, `SetFarclip`, `SetTerrainMip`, `SetDoodadAnim`, `SetTexLodBias`, `SetGamma`, `SetBaseMip`, `SetCursor`, `EquipCursorItem`

## GameUI.cpp

`EquipPendingItem`, `CancelPendingEquip`, `TargetUnit`, `AssistUnit`, `AssistByName`, `TargetByName`, `FollowUnit`, `FollowByName`, `InitiateTrade`, `CanInspect`, `NotifyInspect`, `InviteToParty`, `InviteByName`, `UninviteFromParty`, `UninviteFromRaid`, `UninviteByName`, `PromoteToPartyLeader`, `PromoteByName`, `PickupPlayerMoney`, `GuildUninviteByName`, `GuildPromoteByName`, `GuildDemoteByName`, `GuildSetLeaderByName`, `GuildSetMOTD`, `CheckInteractDistance`, `SetupFullscreenScale`, `RandomRoll`, `NewGMTicket`, `UpdateGMTicket`, `GMSurveyGetQuestion`, `GMSurveyAnswerSubmit`, `GMSurveyCommentSubmit`, `GetCoinIcon`, `DropItemOnUnit`, `GetItemQualityColor`, `GetItemInfo`, `GetAddOnInfo`, `GetAddOnMetadata`, `GetAddOnDependencies`, `EnableAddOn`, `DisableAddOn`, `IsAddOnLoadOnDemand`, `IsAddOnLoaded`, `LoadAddOn`

## ChatFrame.cpp

`SendChatMessage`, `SendAddonMessage`, `GetLanguageByIndex`, `DoEmote`, `JoinChannelByName`, `LeaveChannelByName`, `SetGuildRecruitmentMode`, `SetChannelPassword`, `GetChannelName`, `GetChatTypeIndex`, `GetChatWindowInfo`, `GetChatWindowMessages`, `GetChatWindowChannels`, `AddChatWindowMessages`, `RemoveChatWindowMessages`, `AddChatWindowChannel`, `RemoveChatWindowChannel`, `SetChatWindowName`, `SetChatWindowSize`, `SetChatWindowColor`, `SetChatWindowAlpha`, `SetChatWindowLocked`, `SetChatWindowDocked`, `SetChatWindowShown`, `GetSavedInstanceInfo`

## WorldMap.cpp

`GetMapZones`, `SetMapZoom`, `ProcessMapClick`, `UpdateMapHighlight`, `GetPlayerMapPosition`, `GetMapLandmarkInfo`, `GetWorldLocMapPosition`, `GetMapOverlayInfo`, `CreateWorldMapArrowFrame`, `CreateMiniWorldMapArrowFrame`, `PositionWorldMapArrowFrame`, `PositionMiniWorldMapArrowFrame`

## BattlefieldInfo.cpp

`GetBattlefieldInfo`, `JoinBattlefield`, `SetSelectedBattlefield`, `AcceptBattlefieldPort`, `GetBattlefieldStatus`, `GetBattlefieldPortExpiration`, `GetBattlefieldEstimatedWaitTime`, `GetBattlefieldTimeWaited`, `ShowBattlefieldList`, `GetBattlefieldScore`, `GetBattlefieldStatInfo`, `GetBattlefieldStatData`, `GetBattlefieldPosition`, `GetBattlefieldFlagPosition`

## MailInfo.cpp

`SetSendMailMoney`, `SetSendMailCOD`, `GetStationeryInfo`, `SelectStationery`, `GetPackageInfo`, `SelectPackage`, `SendMail`, `GetInboxHeaderInfo`, `GetInboxText`, `GetInboxInvoiceInfo`, `GetInboxItem`, `TakeInboxMoney`, `TakeInboxItem`, `TakeInboxTextItem`, `ReturnInboxItem`, `DeleteInboxItem`, `InboxItemCanDelete`

## SpellBookFrame.cpp

`GetSpellTabInfo`, `GetShapeshiftFormInfo`, `CastShapeshiftForm`, `GetShapeshiftFormCooldown`, `CastSpellByName`, `FlagTutorial`

## UIBindings.cpp

`GetBinding`, `SetBinding`, `GetBindingKey`, `GetBindingAction`, `RunBinding`, `LoadBindings`, `SaveBindings`

## RaidInfo.cpp

`GetRaidTargetIndex`, `GetRaidRosterInfo`, `SetRaidRosterSelection`, `SetRaidSubgroup`, `SwapRaidSubgroup`, `PromoteToAssistant`, `DemoteAssistant`, `SetRaidTarget`

## PetInfo.cpp

`GetPetActionInfo`, `GetPetActionCooldown`, `IsPetAttackActive`, `PickupPetAction`, `TogglePetAutocast`, `CastPetAction`

## TradeFrame.cpp

`ClickTradeButton`, `ClickTargetTradeButton`, `GetTradeTargetItemInfo`, `GetTradeTargetItemLink`, `GetTradePlayerItemInfo`, `GetTradePlayerItemLink`, `PickupTradeMoney`, `SetTradeMoney`, `SetSlot`

## LootFrame.cpp

`GetLootSlotInfo`, `GetLootSlotLink`, `LootSlotIsItem`, `LootSlotIsCoin`, `LootSlot`, `GetMasterLootCandidate`, `GiveMasterLoot`, `GetLootRollItemInfo`, `GetLootRollItemLink`, `GetLootRollTimeLeft`, `RollOnLoot`, `ConfirmLootRoll`, `MakeMinigameMove`, `GetWorldStateUIInfo`

## PaperDollInfoFrame.cpp

`KeyRingButtonIDToInvSlotID`, `GetInventoryItemTexture`, `GetInventoryItemBroken`, `GetInventoryItemCount`, `GetInventoryItemQuality`, `GetInventoryItemCooldown`, `GetInventoryItemLink`, `SetInventoryPortaitTexture`, `GetGuildInfo`, `GetInventoryAlertStatus`

## MeetingStoneInfo.cpp

`UnstablePet`, `GetStablePetInfo`, `ClickStablePet`, `PickupStablePet`, `SetPetStablePaperdoll`

## AuctionHouse.cpp

`CalculateAuctionDeposit`, `StartAuction`, `GetNumAuctionItems`, `GetAuctionItemInfo`, `GetAuctionItemLink`, `GetAuctionItemTimeLeft`, `PlaceAuctionBid`, `GetAuctionItemSubClasses`, `GetAuctionInvTypes`, `SortAuctionItems`, `SetSelectedAuctionItem`, `GetSelectedAuctionItem`, `IsAuctionSortReversed`

## GuildInfo.cpp

`GetGuildRosterInfo`, `GetGuildRosterLastOnline`, `GuildRosterSetPublicNote`, `GuildRosterSetOfficerNote`, `SetGuildRosterSelection`, `SortGuildRoster`, `GuildControlGetRankName`, `GuildControlSetRank`, `GuildControlSetRankFlag`, `GuildControlSaveRank`, `GuildControlAddRank`, `SetGuildInfoText`

## SkillInfo.cpp

`GetSkillLineInfo`, `AbandonSkill`, `CollapseSkillHeader`, `ExpandSkillHeader`, `AddSkillUp`, `RemoveSkillUp`, `BuySkillTier`, `SetSelectedSkill`

## DuelInfo.cpp

`StartDuelUnit`

## ReputationInfo.cpp

`GetFactionInfo`, `FactionToggleAtWar`, `SetFactionInactive`, `SetFactionActive`, `CollapseFactionHeader`, `ExpandFactionHeader`, `IsFactionInactive`, `SetWatchedFactionIndex`, `SetSelectedFaction`

## ClassTrainerFrame.cpp

`GetTrainerServiceInfo`, `SelectTrainerService`, `GetTrainerServiceIcon`, `GetTrainerServiceSkillLine`, `GetTrainerServiceCost`, `GetTrainerServiceLevelReq`, `GetTrainerServiceSkillReq`, `GetTrainerServiceAbilityReq`, `GetTrainerServiceStepReq`, `GetTrainerServiceDescription`, `IsTrainerServiceSkillStep`, `IsTrainerServiceLearnSpell`, `IsTrainerServiceTradeSkill`, `GetTrainerServiceStepIncrease`, `BuyTrainerService`, `SetTrainerServiceTypeFilter`, `SetTrainerSkillLineFilter`, `GetTrainerServiceTypeFilter`, `GetTrainerSkillLineFilter`, `CollapseTrainerSkillLine`, `ExpandTrainerSkillLine`

## TaxiMapFrame.cpp

`TaxiNodeName`, `TaxiNodeTaxiNodeLocation`, `TaxiNodeCost`, `TakeTaxiNode`, `TaxiNodeGetType`, `TaxiNodeSetCurrent`, `GetQuestLogTitle`, `SelectQuestLogEntry`, `IsUnitOnQuest`

## QuestLog.cpp

`GetQuestLogLeaderBoard`, `GetQuestLogRewardInfo`, `GetQuestLogItemLink`, `GetQuestIndexForTimer`, `CollapseQuestHeader`, `ExpandQuestHeader`, `IsQuestWatched`, `GetQuestIndexForWatch`

## GossipInfo.cpp

`SelectGossipOption`, `SelectGossipAvailableQuest`, `SelectGossipActiveQuest`

## ItemTextFrame.cpp

`GetPlayerBuff`, `GetPlayerBuffTexture`, `GetPlayerBuffDispelType`, `GetPlayerBuffTimeLeft`, `CancelPlayerBuff`

## ActionBarFrame.cpp

`GetActionTexture`, `GetActionCount`, `GetActionCooldown`, `GetActionAutocast`, `GetActionText`, `HasAction`, `UseAction`, `PickupAction`, `PlaceAction`, `IsAttackAction`, `IsCurrentAction`, `IsAutorepeatAction`, `IsUsableAction`, `IsConsumableAction`, `IsEquippedAction`

## PartyFrame.cpp

`GetPartyMember`, `SetLootMethod`, `SetLooThreshold`, `LFGQuery`, `GetLFGResults`, `GetLFGTypeEntries`

## MinimapFrame.cpp

`SetZoom`

## UIMacros.h

`CreateMacro`, `GetMacroInfo`, `DeleteMacro`, `EditMacro`, `GetMacroIconInfo`, `PickupMacro`, `GetMacroIndexByName`

## TalentInfo.cpp

`GetTalentTabInfo`, `GetNumTalents`, `GetTalentInfo`, `GetTalentPrereqs`, `LearnTalent`, `GetPetitionNameInfo`

## PetitionInfo.cpp

`BuyGuildCharter`

## CraftInfo.cpp

`GetCraftInfo`, `SelectCraft`, `GetTradeSkillIcon`, `GetCraftSkillLine`, `GetCraftItemLink`, `GetCraftNumReagents`, `GetCraftReagentInfo`, `GetCraftReagentItemLink`, `GetCraftSpellFocus`, `GetCraftDescription`, `CollapseCraftSkillLine`, `ExpandCraftSkillLine`, `DoCraft`, `BankButtonIDToInvSlotID`

## ContainerFrame.cpp

`ContainerIDToInventoryID`, `GetContainerNumSlots`, `GetContainerItemInfo`, `GetContainerItemLink`, `GetContainerItemCooldown`, `PickupContainerItem`, `SplitContainerItem`, `UseContainerItem`, `ShowContainerSellCursor`, `SetBagPortaitTexture`, `GetBagName`

## MerchantFrame.cpp

`GetMerchantItemInfo`, `GetBuybackItemInfo`, `GetMerchantItemLink`, `GetMerchantItemMaxStack`, `BuyMerchantItem`, `BuybackItem`, `ShowMerchantSellCursor`, `ShowBuybackSellCursor`

## TradeSkillFrame.cpp

`GetTradeSkillInfo`, `SelectTradeSkill`, `GetTradeSkillCooldown`, `GetTradeSkillNumMade`, `GetTradeSkillItemStats`, `GetTradeSkillItemLink`, `GetTradeSkillNumReagents`, `GetTradeSkillReagentInfo`, `GetTradeReagentSkillItemLink`, `GetTradeSkillTools`, `SetTradeSkillSubClassFilter`, `GetTradeSkillSubClassFilter`, `SetTradeSkillInvSlotFilter`, `GetTradeSkillInvSlotFilter`, `CollapseTradeSkillSubClass`, `ExpandTradeSkillSubClass`, `DoTradeSkill`

## QuestFrame.cpp

`GetAvailableTitle`, `GetActiveTitle`, `GetGetAvailableLevel`, `GetGetActiveLevel`, `SelectAvailableQuest`, `SelectActiveQuest`, `GetQuestItemLink`, `CycleVariation`

## CharacterModelBase.cpp

`SetUnit`, `SetRotation`

## ScriptEvents.cpp

`ConsoleExec`, `UnitIsUnit`, `UnitIsPVP`, `UnitIsPVPFreeForAll`, `UnitFactionGroup`, `UnitReaction`, `UnitIsEnemy`, `UnitIsFriend`, `UnitCanCooperate`, `UnitCanAssist`, `UnitCanAttack`, `UnitName`, `UnitPVPName`, `UnitXP`, `UnitXPMax`, `UnitHealth`, `UnitHealthMax`, `UnitMana`, `UnitManaMax`, `UnitPowerType`, `UnitOnTaxi`, `UnitIsDead`, `UnitIsGhost`, `UnitIsDeadOrGhost`, `UnitIsConnected`, `UnitAffectingCombat`, `UnitSex`, `UnitLevel`, `UnitRace`, `UnitClass`, `UnitResistance`, `UnitStat`, `UnitAttackBothHands`, `UnitRangedDamage`, `UnitRangedAttack`, `UnitDamage`, `UnitAttackSpeed`, `UnitAttackPower`, `UnitDefense`, `UnitArmor`, `UnitCharacterPoints`, `UnitBuff`, `UnitDebuff`, `UnitIsTapped`, `UnitIsTappedByPlayer`, `UnitIsTrivial`, `UnitIsCivilian`, `UnitHasRelicSlot`, `SetPortraitTexture`, `UnitCreatureType`, `UnitCreatureFamily`, `UnitPVPRank`, `GetPVPRankInfo`

## Tooltip.cpp

`SetMinimumWidth`, `SetText`, `AppendText`, `SetHyperlink`, `SetAction`, `SetPetAction`, `SetShapeshift`, `SetPlayerBuff`, `SetInventoryItem`, `SetUnitBuff`, `SetUnitDebuff`, `SetTalent`, `SetInboxItem`, `SetAuctionItem`, `SetAuctionCompareItem`, `SetMerchantCompareItem`, `SetBuybackItem`, `SetLootRollItem`

## FriendList.h

`GetFriendInfo`, `SetSelectedFriend`, `AddFriend`, `RemoveFriend`, `SendWho`, `GetIgnoreName`, `SetSelectedIgnore`, `AddOrDelIgnore`, `AddIgnore`, `DelIgnore`, `GetWhoInfo`, `SortWho`

## Spell_C.cpp

`SpellCanTargetUnit`, `SpellTargetUnit`

## FrameScript.cpp

`seterrorhandler`, `CreateFont`, `CreateFrame`

