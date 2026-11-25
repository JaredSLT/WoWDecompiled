# Script return counts

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. These are the named globals in [Script Usage arguments](re7-script-args.md), from PlaySound through SetPoint. worldport is not in this set. A usage failure returns 0, except SetAction, SetPetAction, and SetShapeshift, which return 1. The count below is the other path. The value in eax at the return is the count passed back to Lua. The two Usage strings between SetGuildRecruitmentMode and GetChannelName are the channel helpers in the next section. The 22 Usage strings after SetMaxBytes are in the last table. Their other stores were not read.

## Channel Usage strings

The string at 0x00844c7c is Usage: %s("channel"). 0x004a00f0 pushes it and returns with ret 4. The string at 0x00844cd0 is Usage: %s("channel", "name"). 0x004a04b0 pushes it and returns with ret 4. A thunk pushes the registered name, moves the opcode into edx, calls the helper, clears eax, and returns. eax at that return is 0. The append of edx is on [Client send fields](re7-sends.md).

Callers of 0x004a00f0 are ListChannelByName with edx 0x9a, DisplayChannelOwner with edx 0x9e, ChannelToggleAnnouncements with edx 0xa7, and ChannelModerate with edx 0xa8. Callers of 0x004a04b0 are SetChannelOwner with edx 0x9d, ChannelModerator with edx 0x9f, ChannelUnmoderator with edx 0xa0, ChannelMute with edx 0xa1, ChannelUnmute with edx 0xa2, ChannelInvite with edx 0xa3, ChannelKick with edx 0xa4, ChannelBan with edx 0xa5, and ChannelUnban with edx 0xa6.

0x006f37f0 pushes nil. 0x006f3810 pushes a number. 0x006f3890 pushes a string, or nil when the pointer is null. 0x006f2f30 only reserves slots. It is not a push.

| Name | Returns |
|---|---|
| PlaySound | 0 |
| PlayMusic | 0 |
| PlaySoundFile | 1. The value is the number 1.0 when 0x007a5450 returns nonzero, and nil otherwise |
| SetSavedAccountName | 0 |
| SetCurrentScreen | 0 |
| PlayGlueMusic | 0 |
| LaunchURL | 0 |
| DefaultServerLogin | 0 |
| PINEntered, both Usage strings | 0 |
| GetAddOnInfo | 8 |
| LaunchAddOnURL | 0 |
| GetAddOnDependencies | 0 when the list is null. Otherwise one string per entry, and the count is the dword at the list plus 4 |
| GetAddOnEnableState | 1 |
| EnableAddOn | 0 |
| DisableAddOn | 0 |
| SetScriptMemory | 0 |
| GetRealmInfo | 8. The eight values, including the missing record, are on [UI replacement facts](re-ui.md) |
| ChangeRealm | 0 |
| SetPreferredInfo | 0 |
| SetCharCustomizeFrame | 0 |
| SetCharCustomizeBackground | 0 |
| SetSelectedRace | 0 |
| SetSelectedSex | 0 |
| SetSelectedClass | 0 |
| HasCharCustomization | 1. The value is the number 1.0 when 0x00471270 returns above 1, and nil otherwise |
| CycleCharCustomization | 0 |
| SetCharacterCreateFacing | 1. No push runs on the success path |
| SetCharSelectModelFrame | 0 |
| SetCharSelectBackground | 0 |
| GetCharacterInfo | 8. Both the in-range and out-of-range paths are on [UI replacement facts](re-ui.md) |
| SelectCharacter | 0 |
| DeleteCharacter | 0 |
| RenameCharacter | 1. The value is the number 1.0 when 0x0046b340 returns nonzero, and nil otherwise |
| SetCharacterSelectFacing | 1. No push runs on the success path |
| RegisterForSave | 0 |
| RegisterCVar | 0 |
| GetCVar | 1. The value is the string at the cvar record plus 0x20, or nil when that pointer is null |
| SetCVar | 0 |
| SetCVarDefault | 1. The value is the string at the cvar record plus 0x30, or nil when that pointer is null |

PlayMusic stores 0 at 0x00b06cd0 and 0x00b06ccc, then stores the handle from 0x007a5620 at 0x00b06ccc. SetCurrentScreen copies the name onto the buffer at 0x00b41478. DefaultServerLogin calls 0x0046afb0 and stores 1 at 0x00b41da0. ChangeRealm stores the second number at 0x00837e98 and stores 2 at 0x00b41da0. SelectCharacter stores the index at 0x0083856c. DeleteCharacter stores 6 at 0x00b41da0 when the index is in range. RenameCharacter stores 7 at 0x00b41da0. SetCharacterCreateFacing stores the float at 0x00b420f4. SetCharacterSelectFacing stores the float at 0x00b4217c. RegisterCVar calls 0x0063db90 and increments 0x00b4e3c8 when the lookup returns null. SetCVar calls 0x0063df50 on the cvar record.

The bodies past 0x0046b032, 0x00429ff0, 0x005ab5a0, and the character-customize callees 0x00470cf0, 0x00470e30, 0x00470f50, and 0x00470f80 were not read. PINEntered does not push a value. The PIN mix is on [PIN](re6-pin.md).

## Next 40

These follow SetCVarDefault in the same Usage order. A usage failure still returns 0.

| Name | Returns |
|---|---|
| SetWorldDetail | 0 |
| SetWaterDetail | 0. The success path does not call or store |
| SetFarclip | 0 |
| SetTerrainMip | 0 |
| SetDoodadAnim | 0 |
| SetTexLodBias | 0 |
| SetGamma | 0 |
| SetBaseMip | 0 |
| SetCursor | 1. The value is the number 1.0 when 0x00523c20 or 0x00523c40 returns nonzero, and nil otherwise |
| EquipCursorItem | 0 |
| EquipPendingItem | 0 |
| CancelPendingEquip | 0 |
| TargetUnit | 0 |
| AssistUnit | 0 |
| AssistByName | 0 |
| TargetByName | 0 |
| FollowUnit | 0 |
| FollowByName | 0 |
| InitiateTrade | 0 |
| CanInspect | 1. The value is the number 1.0 when 0x004944a0 returns nonzero, and nil otherwise |
| NotifyInspect | 0 |
| InviteToParty | 0 |
| InviteByName | 0 |
| UninviteFromParty | 0 |
| UninviteFromRaid | 0 |
| UninviteByName | 0 |
| PromoteToPartyLeader | 0 |
| PromoteByName | 0 |
| PickupPlayerMoney | 0 |
| GuildUninviteByName | 0 |
| GuildPromoteByName | 0 |
| GuildDemoteByName | 0 |
| GuildSetLeaderByName | 0 |
| GuildSetMOTD | 0 |
| CheckInteractDistance | 1. One path pushes the number 1.0 and the other pushes nil. The choice is the result of the float compare |
| SetupFullscreenScale | 0 |
| RandomRoll | 0 |
| NewGMTicket | 0 |
| UpdateGMTicket | 0 |
| GMSurveyGetQuestion | 1. The value is the string from 0x004964b0 when the integer is in 1 through 10 and that call returns nonzero, and nil otherwise |
| GMSurveyAnswerSubmit | 0 |
| GMSurveyCommentSubmit | 0 |
| GetCoinIcon | 1 |
| DropItemOnUnit | 0 |
| GetItemQualityColor | 4 |
| GetItemInfo | 9 |
| GetAddOnInfo, index or name | 7. This is the second Usage string. The earlier GetAddOnInfo returns 8 |
| GetAddOnMetadata | 1 |
| GetAddOnDependencies, index or name | 0 when the list is null. Otherwise the count is the dword at the list plus 4 |
| EnableAddOn, index or name | 0 |
| DisableAddOn, index or name | 0 |
| IsAddOnLoadOnDemand | 1 |
| IsAddOnLoaded | 1 |
| LoadAddOn | 2 |
| SendChatMessage | 0 |
| SendAddonMessage | 0 |
| GetLanguageByIndex | 1 |
| DoEmote | 0 |
| JoinChannelByName | 2 |
| LeaveChannelByName | 0 |
| SetGuildRecruitmentMode | 0 |
| SetChannelPassword | 0 |
| GetChannelName | 3 |
| GetChatTypeIndex | 1 |
| GetChatWindowInfo | 9 |
| GetChatWindowMessages | the number of nonzero message bytes, including 0 |
| GetChatWindowChannels | twice the number of nonzero channel pointers, including 0 |
| AddChatWindowMessages | 0 |
| RemoveChatWindowMessages | 0 |
| AddChatWindowChannel | 1 |
| RemoveChatWindowChannel | 0 |
| SetChatWindowName | 0 |
| SetChatWindowSize | 0 |
| SetChatWindowColor | 0 |
| SetChatWindowAlpha | 0 |
| SetChatWindowLocked | 0 |
| SetChatWindowDocked | 0 |
| SetChatWindowShown | 0 |
| GetSavedInstanceInfo | 3 |
| GetMapZones | the zone count for that continent, or 0 |
| SetMapZoom | 0 |
| ProcessMapClick | 0 |
| UpdateMapHighlight | 8 |
| GetPlayerMapPosition | 2 |
| GetMapLandmarkInfo | 5 |
| GetWorldLocMapPosition | 2 |
| GetMapOverlayInfo | 7 |
| CreateWorldMapArrowFrame | 0 |
| CreateMiniWorldMapArrowFrame | 0 |
| PositionWorldMapArrowFrame | 0 |
| PositionMiniWorldMapArrowFrame | 0 |
| GetBattlefieldInfo | 1 |
| JoinBattlefield | 0 |
| SetSelectedBattlefield | 0 |
| AcceptBattlefieldPort | 0 |
| GetBattlefieldStatus | 5 |
| GetBattlefieldPortExpiration | 1 |
| GetBattlefieldEstimatedWaitTime | 1 |
| GetBattlefieldTimeWaited | 1 |
| ShowBattlefieldList | 0 |
| GetBattlefieldScore | 9 |
| GetBattlefieldStatInfo | 3 |
| GetBattlefieldStatData | 1 |
| GetBattlefieldPosition | 3 |
| GetBattlefieldFlagPosition | 3 |
| SetSendMailMoney | 1 |
| SetSendMailCOD | 0 |
| GetStationeryInfo | 3 |
| SelectStationery | 0 |
| GetPackageInfo | 3 |
| SelectPackage | 0 |
| SendMail | 0 |
| GetInboxHeaderInfo | 13 |
| GetInboxText | 4 |
| GetInboxInvoiceInfo | 7 |
| GetInboxItem | 5 |
| TakeInboxMoney | 0 |
| TakeInboxItem | 0 |
| TakeInboxTextItem | 0 |
| ReturnInboxItem | 0 |
| DeleteInboxItem | 0 |
| InboxItemCanDelete | 1 |
| GetSpellTabInfo | 4 |
| GetShapeshiftFormInfo | 4 |
| CastShapeshiftForm | 0 |
| GetShapeshiftFormCooldown | 3 |
| CastSpellByName | 0 |
| FlagTutorial | 0 |
| GetBinding | edi plus 1 |
| SetBinding | 1 |
| GetBindingKey | the value left in esi |
| GetBindingAction | 1 |
| RunBinding | 0 |
| LoadBindings | 0 |
| SaveBindings | 0 |
| GetRaidTargetIndex | 1 |
| GetRaidRosterInfo | 9 |
| SetRaidRosterSelection | 0 |
| SetRaidSubgroup | 0 |
| SwapRaidSubgroup | 0 |
| PromoteToAssistant | 0 |
| DemoteAssistant | 0 |
| SetRaidTarget | 0 |
| GetPetActionInfo | 7 |
| GetPetActionCooldown | 3 |
| IsPetAttackActive | 1 |
| PickupPetAction | 0 |
| TogglePetAutocast | 0 |
| CastPetAction | 0 |
| ClickTradeButton | 0 |
| ClickTargetTradeButton | 0 |
| GetTradeTargetItemInfo | 6. One return moves the immediate 6. The other moves edi after cmp edi, 6 |
| GetTradeTargetItemLink | 1 |
| GetTradePlayerItemInfo | 5 |
| GetTradePlayerItemLink | 1 |
| PickupTradeMoney | 0 |
| SetTradeMoney | 0 |
| SetSlot | 0 |
| GetLootSlotInfo | 4 |
| GetLootSlotLink | 1 |
| LootSlotIsItem | 1 |
| LootSlotIsCoin | 1 |
| LootSlot | 0 |
| GetMasterLootCandidate | 1 |
| GiveMasterLoot | 0 |
| GetLootRollItemInfo | 5 |
| GetLootRollItemLink | 1 |
| GetLootRollTimeLeft | 1 |
| RollOnLoot | 0 |
| ConfirmLootRoll | 0 |
| MakeMinigameMove | 0 |
| GetWorldStateUIInfo | 10 on the filled path, and 1 on the other path |
| KeyRingButtonIDToInvSlotID | 1 |
| GetInventoryItemTexture | 1 |
| GetInventoryItemBroken | 1 |
| GetInventoryItemCount | 1 |
| GetInventoryItemQuality | 1 |
| GetInventoryItemCooldown | 3 |
| GetInventoryItemLink | 1 |
| SetInventoryPortaitTexture | 0 |
| GetGuildInfo | 3 |
| GetInventoryAlertStatus | 1 |
| UnstablePet | 0 |
| GetStablePetInfo | 5 from 0x004cb230, or the dword at ebp minus 4 from 0x004cba70 |
| ClickStablePet | 1 |
| PickupStablePet | 0 |
| SetPetStablePaperdoll | 0 |
| CalculateAuctionDeposit | 1 |
| StartAuction | 0 |
| GetNumAuctionItems | 2 |
| GetAuctionItemInfo | 12 |
| GetAuctionItemLink | 1 |
| GetAuctionItemTimeLeft | 1 |
| PlaceAuctionBid | 0 |
| GetAuctionItemSubClasses | the dword at ebp minus 4 |
| GetAuctionInvTypes | 14 |
| SortAuctionItems | 0 |
| SetSelectedAuctionItem | 0 |
| GetSelectedAuctionItem | 1 |
| IsAuctionSortReversed | 1 |
| GetGuildRosterInfo | 10 |
| GetGuildRosterLastOnline | 4 |
| GuildRosterSetPublicNote | 0 |
| GuildRosterSetOfficerNote | 0 |
| SetGuildRosterSelection | 0 |
| GuildControlGetRankName | 1 |
| GuildControlSetRank | 0 |
| GuildControlSetRankFlag | 0 |
| GuildControlSaveRank | 0 |
| GuildControlAddRank | 0 |
| SetGuildInfoText | 0 |
| GetSkillLineInfo | 12 at one return and 13 at the other two |
| AbandonSkill | 0 |
| CollapseSkillHeader | 0 |
| ExpandSkillHeader | 0 |
| AddSkillUp | 0 |
| RemoveSkillUp | 0 |
| BuySkillTier | 0 |
| SetSelectedSkill | 0 |
| StartDuelUnit | 0 |
| GetFactionInfo | 11 |
| FactionToggleAtWar | 0 |
| SetFactionInactive | 0 |
| SetFactionActive | 0 |
| CollapseFactionHeader | 0 |
| ExpandFactionHeader | 0 |
| IsFactionInactive | 1 |
| SetWatchedFactionIndex | 0 |
| SetSelectedFaction | 0 |
| GetTrainerServiceInfo | 4 |
| SelectTrainerService | 0 |
| GetTrainerServiceIcon | 1 |
| GetTrainerServiceSkillLine | 1 |
| GetTrainerServiceCost | 3 |
| GetTrainerServiceLevelReq | 1 |
| GetTrainerServiceSkillReq | 3 |
| GetTrainerServiceNumAbilityReq | 1 |
| GetTrainerServiceAbilityReq | 2 |
| GetTrainerServiceStepReq | 2 |
| GetTrainerServiceDescription | 1 |
| IsTrainerServiceSkillStep | 1 |
| IsTrainerServiceLearnSpell | 2 |
| IsTrainerServiceTradeSkill | 1 |
| GetTrainerServiceStepIncrease | 1 |
| BuyTrainerService | 0 |
| SetTrainerServiceTypeFilter | 0 |
| SetTrainerSkillLineFilter | 0 |
| GetTrainerServiceTypeFilter | 1 |
| GetTrainerSkillLineFilter | 1 |
| CollapseTrainerSkillLine | 0 |
| ExpandTrainerSkillLine | 0 |
| TaxiNodeName | 1 |
| TaxiNodePosition | 2 |
| TaxiNodeCost | 1 |
| TakeTaxiNode | 0 |
| TaxiNodeGetType | 1 |
| TaxiNodeSetCurrent | 1 |
| GetQuestLogTitle | 6 |
| SelectQuestLogEntry | 0 |
| IsUnitOnQuest | 1 |
| GetQuestLogLeaderBoard | 3 |
| GetQuestLogRewardInfo | 5 |
| GetQuestLogChoiceInfo | 5 |
| GetQuestLogItemLink | 1 |
| GetQuestIndexForTimer | 1 |
| CollapseQuestHeader | 0 |
| ExpandQuestHeader | 0 |
| IsQuestWatched | 1 |
| GetQuestIndexForWatch | 1 |
| SelectGossipOption | 0 |
| SelectGossipAvailableQuest | 0 |
| SelectGossipActiveQuest | 0 |
| GetPlayerBuff | 2 |
| GetPlayerBuffTexture | 1 |
| GetPlayerBuffDispelType | 1 |
| GetPlayerBuffApplications | 1 |
| GetPlayerBuffTimeLeft | 1 |
| CancelPlayerBuff | 0 |
| GetActionTexture | 1 |
| GetActionCount | 1 |
| GetActionCooldown | 3 |
| GetActionAutocast | 2 |
| GetActionText | 1 |
| HasAction | 1 |
| UseAction | 0 |
| PickupAction | 0 |
| PlaceAction | 0 |
| IsAttackAction | 1 |
| IsCurrentAction | 1 |
| IsAutoRepeatAction | 1 |
| IsUsableAction | 2 |
| IsConsumableAction | 1 |
| IsEquippedAction | 1 |
| GetPartyMember | 1 |
| SetLootMethod | 0 |
| SetLootThreshold | 0 |
| LFGQuery | 0 |
| GetLFGResults | 7 |
| GetLFGTypeEntries | the dword at the type times 4 plus 0x00bc6f18 when the type is below 6, and 0 when the type is 6 or more |
| SetMaskTexture | 0 |
| SetIconTexture | 0 |
| SetBlipTexture | 0 |
| SetArrowModel | 0 |
| SetPlayerModel | 0 |
| SetZoom | 0 |
| CreateMacro | 1 |
| GetMacroInfo | 4 |
| DeleteMacro | 0 |
| EditMacro | 1 |
| GetMacroIconInfo | 1 |
| PickupMacro | 0 |
| GetMacroIndexByName | 1 |
| GetTalentTabInfo | 4 |
| GetNumTalents | 1 |
| GetTalentInfo | 8 |
| GetTalentPrereqs | three times the dword at ebp minus 8 |
| LearnTalent | 0 |
| GetPetitionNameInfo | 1 |
| BuyGuildCharter | 1 |
| GetCraftInfo | 7 |
| SelectCraft | 0 |
| GetCraftIcon | 1 |
| GetTradeSkillIcon | 1 |
| GetCraftSkillLine | 1 |
| GetCraftItemLink | 1 |
| GetCraftNumReagents | 1 |
| GetCraftReagentInfo | 4 |
| GetCraftReagentItemLink | 1 |
| GetCraftSpellFocus | twice the group count |
| GetCraftDescription | 1 |
| CollapseCraftSkillLine | 0 |
| ExpandCraftSkillLine | 0 |
| DoCraft | 0 |
| BankButtonIDToInvSlotID | 1 |
| ContainerIDToInventoryID | 1 |
| GetContainerNumSlots | 1 |
| GetContainerItemInfo | 5 |
| GetContainerItemLink | 1 |
| GetContainerItemCooldown | 3 |
| PickupContainerItem | 0 |
| SplitContainerItem | 0 |
| UseContainerItem | 0 |
| ShowContainerSellCursor | 0 |
| SetBagPortaitTexture | 0 |
| GetBagName | 1 |
| GetMerchantItemInfo | 6 |
| GetBuybackItemInfo | 6 |
| GetMerchantItemLink | 1 |
| GetMerchantItemMaxStack | 1 |
| BuyMerchantItem | 0 |
| BuybackItem | 0 |
| ShowMerchantSellCursor | 0 |
| ShowBuybackSellCursor | 0 |
| GetTradeSkillInfo | 4 |
| SelectTradeSkill | 0 |
| GetTradeSkillCooldown | 1 |
| GetTradeSkillNumMade | 2 |
| GetTradeSkillItemStats | the number of stat strings pushed |
| GetTradeSkillItemLink | 1 |
| GetTradeSkillNumReagents | 1 |
| GetTradeSkillReagentInfo | 4 |
| GetTradeSkillReagentItemLink | 1 |
| GetTradeSkillTools | twice the group count |
| SetTradeSkillSubClassFilter | 0 |
| GetTradeSkillSubClassFilter | 1 |
| SetTradeSkillInvSlotFilter | 0 |
| GetTradeSkillInvSlotFilter | 1 |
| CollapseTradeSkillSubClass | 0 |
| ExpandTradeSkillSubClass | 0 |
| DoTradeSkill | 0 |
| GetAvailableTitle | 1 |
| GetActiveTitle | 1 |
| GetAvailableLevel | 1 |
| GetActiveLevel | 1 |
| SelectAvailableQuest | 0 |
| SelectActiveQuest | 0 |
| GetQuestItemLink | 1 |
| CycleVariation | 0 |
| GetUpperEmblemTexture | 0 |
| GetLowerEmblemTexture | 0 |
| SetUnit | 0 |
| SetRotation | 0 |
| ConsoleExec | 0 |
| UnitIsUnit | 1 |
| UnitIsPVP | 1 |
| UnitIsPVPFreeForAll | 1 |
| UnitFactionGroup | 2 |
| UnitReaction | 1 |
| UnitIsEnemy | 1 |
| UnitIsFriend | 1 |
| UnitCanCooperate | 1 |
| UnitCanAssist | 1 |
| UnitCanAttack | 1 |
| UnitName | 2 |
| UnitPVPName | 1 |
| UnitXP | 1 |
| UnitXPMax | 1 |
| UnitHealth | 1 |
| UnitHealthMax | 1 |
| UnitMana | 1 |
| UnitManaMax | 1 |
| UnitPowerType | 1 |
| UnitOnTaxi | 1 |
| UnitIsDead | 1 |
| UnitIsGhost | 1 |
| UnitIsDeadOrGhost | 1 |
| UnitIsConnected | 1 |
| UnitAffectingCombat | 1 |
| UnitSex | 1 |
| UnitLevel | 1 |
| UnitRace | 2 |
| UnitClass | 2 |
| UnitResistance | 4 |
| UnitStat | 4 |
| UnitAttackBothHands | 4 |
| UnitRangedDamage | 6 |
| UnitRangedAttack | 2 |
| UnitDamage | 7 |
| UnitAttackSpeed | 2 |
| UnitAttackPower | 3 |
| UnitDefense | 2 |
| UnitArmor | 5 |
| UnitCharacterPoints | 2 |
| UnitBuff | 2. The returns at 0x0051960e and 0x005197e6 are 1 |
| UnitDebuff | 3. The returns at 0x00519a61 and 0x00519bd9 are 1 |
| UnitIsTapped | 1 |
| UnitIsTappedByPlayer | 1 |
| UnitIsTrivial | 1 |
| UnitIsCivilian | 1 |
| UnitHasRelicSlot | 1 |
| SetPortraitTexture | 0 |
| UnitCreatureType | 1 |
| UnitCreatureFamily | 1 |
| UnitPVPRank | 1 |
| GetPVPRankInfo | 2 |
| AddFontStrings | 0 |
| SetMinimumWidth | 0 |
| SetText | 0 |
| AppendText | 0 |
| SetHyperlink | 0 |
| SetAction | 1. The usage-failure path also returns 1 |
| SetPetAction | 1. The usage-failure path also returns 1 |
| SetShapeshift | 1. The usage-failure path also returns 1 |
| SetPlayerBuff | 0 |
| SetInventoryItem | 2 or 3. The return at 0x00533464 is 0 |
| SetUnitBuff | 0 |
| SetUnitDebuff | 0 |
| SetTalent | 0 |
| SetInboxItem | 1 |
| SetAuctionItem | 1 |
| SetAuctionCompareItem | 1 |
| SetMerchantCompareItem | 1 |
| SetBuybackItem | 0 |
| SetLootRollItem | 0 |
| GetFriendInfo | 6 |
| SetSelectedFriend | 0 |
| AddFriend | 0 |
| RemoveFriend | 0 |
| SendWho | 0 |
| GetIgnoreName | 1 |
| SetSelectedIgnore | 0 |
| AddOrDelIgnore | 0 |
| AddIgnore | 0 |
| DelIgnore | 0 |
| GetWhoInfo | 6 |
| SpellCanTargetUnit | 1 |
| SpellTargetUnit | 0 |
| seterrorhandler | 0 |
| CreateFont | 1 |
| CreateFrame | 1. The returns at 0x00706207 and 0x007062d5 are 0 |
| SetModel | 0 |
| SetFacing | 0 |
| SetModelScale | 0 |
| SetScale | 0 |
| SetSequence | 0 |
| SetSequenceTime | 0 |
| SetCamera | 0 |
| SetLight | 0 |
| ReplaceIconTexture | 0 |
| SetFogNear | 0 |
| SetFogFar | 0 |
| IsFrameType | 1 |
| IsObjectType | 1. Both registered functions return 1 on the other path |
| SetFrameStrata | 0 |
| SetFrameLevel | 0 |
| HasScript | 1 |
| GetScript | 0 or 1 |
| SetScript | 0 |
| RegisterEvent | 0 |
| UnregisterEvent | 0 |
| SetAlpha | 0 |
| SetID | 0 |
| SetHitRectInsets | 0 |
| SetMinResize | 0 |
| SetMaxResize | 0 |
| SetBackdrop | 0 |
| SetButtonState | 0 |
| SetFontString | 0 |
| SetText | 0. The button function and the edit-box function both return 0 |
| SetNormalTexture | 0 |
| SetPushedTexture | 0 |
| SetDisabledTexture | 0 |
| SetHighlightTexture | 0 |
| SetPushedTextOffset | 0 |
| StartMovie | 1 |
| SetColorWheelTexture | 0 |
| SetColorWheelThumbTexture | 0 |
| SetColorValueTexture | 0 |
| SetColorValueThumbTexture | 0 |
| SetOrientation | 0. The status-bar function and the slider function both return 0 |
| SetMinMaxValues | 0. Both registered functions return 0 |
| SetValue | 0. Both registered functions return 0 |
| SetStatusBarTexture | 0 |
| SetThumbTexture | 0 |
| SetValueStep | 0 |
| SetHorizontalScroll | 0 |
| SetVerticalScroll | 0 |
| SetMaxLines | 0 |
| SetTimeVisible | 0. Both registered functions return 0 |
| SetFadeDuration | 0. Both registered functions return 0 |
| SetInsertMode | 0 |
| SetHyperlinkFormat | 0 |
| SetBlinkSpeed | 0 |
| SetNumber | 0 |
| AddHistoryLine | 0 |
| SetTextInsets | 0 |
| SetMaxBytes | 0 |

## After SetMaxBytes

These 22 Usage strings follow SetMaxBytes. A usage failure returns 0 on every one of them. The checked ret instructions leave eax 0, except the success paths named below. None of these handlers calls 0x005ab630 or 0x00418190. The other stores in these bodies were not read.

| Name | Returns |
|---|---|
| SetMaxLetters | 0 |
| SetHistoryLines | 0 |
| SetCheckedTexture | 0 |
| SetDisabledCheckedTexture | 0 |
| SetDrawLayer | 0. Both registered functions return 0 |
| SetBlendMode | 0 |
| SetGradient | 0 |
| SetGradientAlpha | 0 |
| SetAlpha | 0. All three registrations return 0. This is the later string, the one whose argument is alpha |
| SetTexCoord | 0 |
| SetAlphaGradient | 1 |
| SetFontObject | 0. The function that pushes the string and the eight thunks return 0 |
| SetFont | 1 on 0x0079d4f0 and on the five thunks of 0x0079f210. A usage failure returns 0. The button function 0x00780880 clears eax and returns 0 on both of its paths |
| SetShadowOffset | 0 |
| SetSpacing | 0 |
| SetTextHeight | 0 |
| SetJustifyH | 0 |
| SetJustifyV | 0 |
| CopyFontObject | 0 |
| SetWidth | 0 |
| SetHeight | 0 |
| SetPoint | 0 |

The SetAlpha row in the earlier table is the other Usage string. Both return 0.

SetWorldDetail, SetFarclip, SetTerrainMip, SetDoodadAnim, SetTexLodBias, SetGamma, and SetBaseMip call 0x0063df50 and return 0. The store inside 0x0063df50 was not re-opened.

EquipCursorItem and the object path of EquipPendingItem reach 0x005e0c40. That function writes dword 0x10d when the pair at ebx plus 0x10 and plus 0x14 equals both the pair at ebx plus 0x1c and plus 0x20 and the pair at the pointer in esi plus 8. When that test fails, it writes dword 0x10c if the second call of 0x005e13b0 returns a byte other than 0xff, or if that byte is 0xff and the pair at ebx plus 0x1c and plus 0x20 equals the pair at the pointer in esi plus 8. Both writes call 0x005ab630. The remaining arm of that test stores 0x007ff9e4 and returns 0x24 without 0x005ab630. The push of 0x120 at 0x005e0edb is an argument of 0x00703f50. That body is on [Saved account data](re7-saved.md). 0x005e13b0 returns with ret 8 at 0x005e13f9. It has no direct call and it does not store. The jump at 0x005e13e7 skips or al, 0xff. The other path ors al with 0xff and uses the same ret. 0x0055ba30 returns 0 with ret 0x14 at 0x0055ba4c when the nearest stack dword is 0. At 0x005e0db1 that dword is the dword at the pointer in esi plus 8, plus 0xc. ecx is 0x00c0e2a0. The other four dwords are the address of the pair at ebp minus 0x10, 0x005e1020, 0, and 0. The pair is the dword at that pointer and the dword at plus 4. A nonzero return jumps to 0x005e0e54. EquipPendingItem passes 1 to 0x005e1be0. CancelPendingEquip passes 0. That branch calls 0x00495420, which clears bit 0 of the dword at the found object plus 0x314. No opcode immediate was seen on that branch.

TargetUnit and TargetByName store a nonzero guid through 0x00493540 at 0x00b4e2d8 and 0x00b4e2dc. AssistUnit and AssistByName do that store and write dword 0x141 in 0x005ecb70, then call 0x005ab630.

FollowUnit and FollowByName pass mode 3 to 0x0060fed0. That case calls 0x00611130, which stores a dword at 0x00c4d888 and the result of 0x0042c010 at 0x00c4da68. Reading stopped at 0x0061118e. No opcode immediate was seen in that span.

InitiateTrade calls 0x005d3fb0, which writes dword 0x116 and stores 1 at 0x00c4bec8. The push of 0x7e is an error id passed to 0x00496720. NotifyInspect, with a player object, writes dword 0x114 in 0x005decc0 and calls 0x005ab630.

InviteToParty writes dword 0x6e in 0x005e9490. InviteByName writes dword 0x6e in the handler. The push of 0x3b is an error id. UninviteFromParty and UninviteFromRaid call 0x005e9510, which writes dword 0x75 when the lookup hits and dword 0x76 when it misses. UninviteFromRaid takes the index from the table at 0x00b712a8 when it is below the count at 0x00b713e0. UninviteByName writes dword 0x75 in the handler. PromoteToPartyLeader writes dword 0x78 in 0x005e9640. PromoteByName writes dword 0x78 in the handler. Each of these sends with 0x005ab630.

PickupPlayerMoney calls 0x00494cc0, which stores the amount at 0x00b4e2f0 and dword 2 at 0x00b4d900 when the dword at 0x00b4b3e4 is nonzero and the amount is nonzero.

GuildUninviteByName writes dword 0x8e. GuildPromoteByName writes 0x8b. GuildDemoteByName writes 0x8c. GuildSetLeaderByName writes 0x90. GuildSetMOTD writes 0x91. Each calls 0x005ab630. An empty string skips the string append and still sends for the leader and the motd. A string equal to the pointer 0x008428d8 does the same on the leader writer.

SetupFullscreenScale, when the dword at 0x00cf0c10 is 0, increments 0x00ceef6c and stores that value at 0x00ceef6c and at 0x00cf0c10. RandomRoll's send path writes dword 0x1fb and calls 0x005ab630. NewGMTicket's object path writes dword 0x205 in 0x005ef740. Reading stopped at that write. UpdateGMTicket writes dword 0x207 when the copied string's first byte is nonzero, then calls 0x005ab630. A zero first byte calls 0x00496720 with 0x157.

SendChatMessage writes dword 0x95 through 0x00418190 and calls 0x005ab630. SendAddonMessage writes dword 0x95 through the same appender, then another dword, a dword through 0x004181f0, and a string through 0x00418430, and calls 0x005ab630. DoEmote calls 0x005ef560, which writes dword 0x104 through 0x00418190. JoinChannelByName reaches 0x0049eb70, which writes dword 0x97. LeaveChannelByName reaches 0x0049ee70, which writes dword 0x98 and calls 0x005ab630. SetChannelPassword writes dword 0x9c and calls 0x005ab630. One path of DropItemOnUnit calls 0x005d3fb0.

A chat-window index is decremented, then accepted when it is unsigned-below 10. The record is 0x00b4fe50 plus that index times 0x98. SetChatWindowSize stores the size at that record plus 0x84. AddChatWindowMessages stores byte 1 at that record plus 0x20 plus the group index. SetGuildRecruitmentMode calls 0x0049ea70, which stores its argument at 0x00843608 and returns when that argument is not 1. GetMapZones returns the count in ebx.

JoinBattlefield calls 0x004a9f60, which writes 0x2ee through 0x00418190 when the or of the dwords at 0x00b6ebb0 and 0x00b6ebb4 is nonzero, and writes 0x23e when that or is zero. It then calls 0x005ab630. One path before that packet pushes 0x1ba into 0x00496720. AcceptBattlefieldPort writes 0x2d5. ShowBattlefieldList writes 0x23c. SendMail writes 0x238. GetInboxText reaches 0x004adcd0, which writes 0x247. TakeInboxMoney writes 0x245. TakeInboxItem writes 0x246 and pushes 0x90 into 0x00468550. One path pushes 0x25 into 0x00496720. TakeInboxTextItem writes 0x24a. ReturnInboxItem writes 0x248. Each of those writes is the immediate passed to 0x00418190, and each of those functions calls 0x005ab630. GetBattlefieldInfo pushes 0x90 into 0x00468550. The loaded packet dword inside the shared helpers reached from GetBattlefieldScore, GetBattlefieldPosition, GetStationeryInfo, GetInboxHeaderInfo, GetInboxText, GetInboxInvoiceInfo, and GetInboxItem was not re-read.

DeleteInboxItem pushes 0x249 at 0x004afd79 into 0x00418190. CastSpellByName reaches a push of 0x26b at 0x004b33ec and a push of 0x175 at 0x004b34ce, each into 0x00418190. FlagTutorial pushes 0xfe at 0x004b555e into 0x00418190. SetRaidSubgroup pushes 0x27e at 0x004bba6e. SwapRaidSubgroup pushes 0x280 at 0x004bbbfd. PromoteToAssistant and DemoteAssistant each push 0x28f. SetRaidTarget pushes 0x321 at 0x004bbff8. PickupPetAction pushes 0x174 at 0x004bcaf7. TogglePetAutocast pushes 0x174 at 0x004bcc1e. CastPetAction pushes 0x26b at 0x004bd25f and 0x175 at 0x004bd44c. ClickTradeButton and ClickTargetTradeButton reach the push of 0x11f at 0x005d4579. SetTradeMoney reaches the push of 0x11f at 0x005d46e6. Each of those pushes is the immediate of the next call, and that call is 0x00418190. PickupTradeMoney pushes 0x11f at 0x005d4609. The next call is 0x00418190 at 0x005d462d.

The image spells SetInventoryPortaitTexture, and its Usage string says texure. Two functions push Usage: GetStablePetInfo(index). UnstablePet pushes 0x271 at 0x004cafef into 0x00418190 after calling the dword at 0x00803610, and calls 0x005ab630. ClickStablePet pushes 0x270 at 0x004cb572, 0x275 at 0x004cb61b, and 0x271 at 0x004cb68b, each into 0x00418190, and each of those paths calls 0x005ab630. StartAuction pushes 0x256 at 0x004ce8c5 after storing 0x007ff9e4, and calls 0x005ab630. PlaceAuctionBid pushes 0x25a at 0x004cf8cb after the same store, and calls 0x005ab630. 0x005e1ad0 pushes 0x108. 0x005ea8d7 pushes 0x15e. 0x0048f2da pushes 0x15f. 0x0061bece pushes 0x2a0. 0x0055f1a2 pushes the dword at esi plus 0x30. Each of those five is the argument of 0x00418190, and 0x005ab630 follows. The script frame that reaches each of those five was not re-read. The Usage string at 0x0084963c is pushed from 0x004d0279 in 0x004d0260. The dword at 0x00849158 is the image name CancelAuction at 0x00849160, and the next dword is 0x004d0260. That function returns 0. It pushes 0x257 at 0x004d0360 into 0x00418190 and calls 0x005ab630. The push of 0x25 at 0x004d034a is not that send. GuildRosterSetPublicNote pushes 0x234 at 0x004d1671. GuildRosterSetOfficerNote pushes 0x235 at 0x004d1791. GuildControlSaveRank pushes 0x231 at 0x004d2194. GuildControlAddRank pushes 0x232 at 0x004d227a. SetGuildInfoText pushes 0x2fc at 0x004d23af. AbandonSkill pushes 0x202 at 0x004d3b08. BuySkillTier pushes 0x21f at 0x004d3fbc. Each of those pushes is the argument of 0x00418190, and 0x005ab630 follows. StartDuelUnit calls 0x004d4810 at 0x004d4cbc. GetGuildRosterInfo calls 0x00560e30 at 0x004d1291. GuildControlGetRankName calls it at 0x004d1f3e. On the miss path, 0x00560e30 pushes the dword at ecx plus 0x30 into 0x00418190 and calls 0x005ab630. A zero first stack dword returns 0 and does not send. GetTrainerServiceIcon calls 0x0055ba30 at 0x004d9096. GetTrainerServiceDescription calls it at 0x004d9d07. 0x0055ba30 was not entered. 0x006094f0 pushes 0x12f at 0x006095b8 into 0x00418190 when bit 0x400000 of the dword at eax plus 0x24 is set, and calls 0x005ab630. The pushes of 0x125 at 0x004d6079, 0x317 at 0x004d6131, and 0x318 at 0x004d627e are each the argument of 0x00418190, and 0x005ab630 follows. The frame that reaches each of those three was not re-read. BuyTrainerService calls 0x004d89d0 at 0x004da252. That callee pushes 0x1b2 at 0x004d89ea into 0x00418190 and calls 0x005ab630. TakeTaxiNode calls 0x004dc8d0 at 0x004dccd7. The pushes of 0xb2 at 0x004dc913, 0xaa at 0x004dc93d, and 0xab at 0x004dc999 are arguments of 0x00496720. 0x005ed0a0, called at 0x004dc9be, pushes 0x1ad at 0x005ed0a9 into 0x00418190 and calls 0x005ab630. 0x005ed130, called at 0x004dc98e, pushes 0x312 at 0x005ed13b into 0x00418190 and calls 0x005ab630. The Usage string at 0x0084b020 says TaxiNodeTaxiNodeLocation. The dword at 0x0084adc0 is the image name TaxiNodePosition at 0x0084aeb4, and the next dword is 0x004dcb80. GetQuestLogChoiceInfo pushes the same Usage string as GetQuestLogRewardInfo. The dword at 0x0084b178 is the image name GetQuestLogChoiceInfo at 0x0084b34c, and the next dword is 0x004e0cf0. GetPlayerBuffApplications pushes the same Usage string as GetPlayerBuffTimeLeft. The dword at 0x0084bb38 is the image name GetPlayerBuffApplications at 0x0084bbb4, and the next dword is 0x004e48b0. GetQuestLogLeaderBoard calls 0x00562a40 at 0x004e0231. A zero first stack dword returns 0 at 0x00562a5c and does not send. On the other path edi is the incoming ecx. The branch at 0x00562a9a jumps to 0x00562baa and does not reach the packet. A zero third stack dword branches at 0x00562abf to 0x00562b9f and does not reach the packet. The miss path moves the dword at edi plus 0x30 into ecx, pushes that ecx, stores 0x007ff9e4 at ebp minus 0x18, calls 0x00418190, pushes ebx into the next 0x00418190, and calls 0x005ab630. 0x00558560, called at 0x004e039c, returns 0 at 0x0055857c when the first stack dword is 0. On the other path edi is the incoming ecx. The miss path at 0x00558648 pushes the dword at edi plus 0x30 into 0x00418190 and calls 0x005ab630. 0x00556aa0 was not entered. The miss path of 0x0055ba30 is below. SelectGossipOption calls 0x004e2320 at 0x004e2a7b. The push of 0x12a at 0x004e2379 is an argument of 0x00703f50. The push of 0x17c at 0x004e238d is the argument of 0x00418190, and 0x005ab630 follows. SelectGossipAvailableQuest calls 0x004e24b0 at 0x004e2ad7. That callee calls 0x005eaca0 at 0x004e253c, which pushes 0x18a, and calls 0x005eab80 at 0x004e2554, which pushes 0x186. Each of those pushes is the argument of 0x00418190, and 0x005ab630 follows. SelectGossipActiveQuest calls 0x004e2600 at 0x004e2b17. The call at 0x004e267f enters 0x005eaca0 and the same 0x18a sequence. CancelPlayerBuff calls 0x006e7040 at 0x004e4a16. That callee pushes 0x136 at 0x006e70cd into 0x00418190 and calls 0x005ab630. 0x006e70ad calls 0x005ee290. One path stores 0x00803610 at ebp minus 0x34, calls 0x0048efa0, pushes 0x27a at 0x005ee3cb into 0x00418190, and calls 0x005ab630. Another path stores 0x00803610 at 0x005ee4e7, calls 0x0048efa0, pushes 0x27a at 0x005ee4f3 into 0x00418190, and calls 0x005ab630. 0x005ee290 calls 0x006006e0 at 0x005ee35b and at 0x005ee477. 0x006006e0 moves 0x007ff9e4 into esi at 0x006007a9, pushes 0x26a at 0x006007ae, stores esi into the packet, calls 0x00418190, and calls 0x005ab630. The push of 0x2d1 at 0x00600783 is an argument of 0x00600a10, which was not entered. The push of 0x1345 at 0x0060070d is an argument of 0x00468460. The Usage string at 0x0084c0d0 says IsAutorepeatAction. The dword at 0x0084bd68 is the image name IsAutoRepeatAction at 0x0084be60, and the next dword is 0x004e7360. The Usage string at 0x0084c464 says SetLooThreshold. The dword at 0x0084c1b0 is the image name SetLootThreshold at 0x0084c268, and the next dword is 0x004e9500. The Usage string at 0x0084d3d0 says GetTradeSkillIcon. The dword at 0x0084d148 is the image name GetCraftIcon at 0x0084d268, and the next dword is 0x004f7160. The dword at 0x0084de00 is the image name GetTradeSkillIcon at 0x0084e080, and the next dword is 0x004fdae0. Both functions push that Usage string. PlaceAction calls 0x004e62e0 at 0x004e7265. That callee calls 0x004e58e0 at 0x004e6858. 0x004e58e0 moves 0x007ff9e4 into ebx at 0x004e591d, pushes 0x128 at 0x004e5922 into 0x00418190, and calls 0x005ab630. SetLootMethod calls 0x005e97e0 at 0x004e94b9. SetLootThreshold calls it at 0x004e95c2. 0x005e97e0 pushes 0x7a at 0x005e97e9 into 0x00418190 and calls 0x005ab630. LFGQuery pushes 0x1ff at 0x004e97f9 into 0x00418190 and calls 0x005ab630. LearnTalent moves 0x007ff9e4 into esi at 0x004f3796, pushes 0x251 at 0x004f379b into 0x00418190, and calls 0x005ab630. BuyGuildCharter calls 0x004f5160 at 0x004f5294. A nonzero return calls 0x004f5050 at 0x004f529f. That callee calls 0x005eec70 at 0x004f5153, which pushes 0x1bd at 0x005eec79 into 0x00418190 and calls 0x005ab630. GetTradeSkillIcon calls 0x0055ba30 at 0x004fdba8. The miss path of 0x0055ba30 moves the dword at edi plus 0x30 into ecx at 0x0055bb18, pushes that ecx, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. The gates that reach that miss path were not re-read. 0x005edd60 pushes 0xac at 0x005edd88. 0x005edc80 pushes 0xac at 0x005edce5. 0x005eef40 pushes 0x1be at 0x005eef57. 0x005e1480 pushes 0x268 at 0x005e14c4 after storing 0x00803610, and later pushes 0x268 at 0x005e170c and 0x10a at 0x005e172c. 0x006ea080 pushes 0x26d at 0x006ea0c6. 0x006e4940 pushes 0x12f at 0x006e4970. Each of those pushes is the argument of 0x00418190, and 0x005ab630 follows. The frame that reaches those six functions was not re-read. The image spells SetBagPortaitTexture, in the registration name at 0x0084d6ec and in the Usage string at 0x0084d9c4. The Usage string at 0x0084e62c says GetTradeReagentSkillItemLink. The registration name at 0x0084dfcc is GetTradeSkillReagentItemLink, and the function is 0x004ff800. GetCraftItemLink returns 0 when its loop finds nothing, with no second usage call. GetCraftSpellFocus returns 0 when the record or the player is null. GetTradeSkillTools returns 0 when the record, the player, or the spell is null, or when the spell id is negative. Each success count is twice the group count. GetTradeSkillItemStats returns 0, with no usage call, on a bad index, a null record, a bad spell, a null spell, or a zero result from 0x0055ba30. DoCraft calls 0x006e5a90 and then 0x006e4b60. 0x006e4940, 0x006094f0, and 0x00558560 were not entered. SplitContainerItem reaches 0x006e4940. UseContainerItem reaches 0x005e1840, which was not entered. PickupContainerItem stores 0x00803610, calls 0x0048efa0, pushes 0x2a8 at 0x004f9d11 into 0x00418190, and calls 0x005ab630. It calls 0x005edfc0 at 0x004f9db3, which moves 0x007ff9e4 into edi, pushes 0x1d3 at 0x005ee04d, stores that edi, calls 0x00418190, and calls 0x005ab630. It calls 0x005e1210 at 0x004f9e43, which stores 0x007ff9e4, pushes 0x10e at 0x005e125d into 0x00418190, and calls 0x005ab630. It calls 0x005e0c40 at 0x004f9eac. It calls 0x005e1b40 at 0x004f9ee0, which pushes 0x109 at 0x005e1b4c, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. It calls 0x005e1f30 at 0x004f9f3c, which pushes 0x1a3 at 0x005e1f3d, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. UseContainerItem stores 0x00803610, calls 0x0048efa0, pushes 0x2a8 at 0x004fa27a into 0x00418190, and calls 0x005ab630. It calls 0x005e18f0 at 0x004fa305, which moves 0x007ff9e4 into ebx, pushes 0x282 at 0x005e1964, stores that ebx, calls 0x00418190, and calls 0x005ab630. It calls 0x005e19e0 at 0x004fa33e, which does the same sequence with 0x283 at 0x005e1a54. It calls 0x005e1d50 at 0x004fa378, which pushes 0x1a0 at 0x005e1d5c, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. BuyMerchantItem calls 0x005e1e90 at 0x004fb93c. That callee pushes 0x1a2 at 0x005e1e9d, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. BuybackItem pushes 0x290 at 0x004fba02, stores 0x007ff9e4, calls 0x00418190, and calls 0x005ab630. The Usage string at 0x0084e6f8 is Usage: SetTradeSkillSubClassFilter(index [, on\off, exclusive]). The backslash between on and off is one byte, 0x5c. The Usage string at 0x0084ed1c is Usage: GetGetAvailableLevel(index). The Usage string at 0x0084ed40 is Usage: GetGetActiveLevel(index). The registration names are GetAvailableLevel and GetActiveLevel. SelectAvailableQuest reaches 0x005eaca0 at 0x005012f1. SelectActiveQuest reaches it at 0x00501365. 0x005eaca0 pushes 0x18a at 0x005eaca9, stores 0x007ff9e4 at 0x005eacc4, calls 0x00418190 at 0x005eaccb, calls 0x00418370, calls 0x00418190 at 0x005eace9 with the dword at ebp plus 0xc, and calls 0x005ab630 at 0x005eacf4. The store of 0x007ff9e4 at 0x005eacfd is after the send. It returns with ret 8 at 0x005ead1f. Names from UnitIsDead through SetMaxBytes are measured. None of the handlers from SetPlayerBuff through SetMaxBytes calls 0x005ab630. Usage failure returns 0 for those names. HasScript and StartMovie return 1 on the other path. GetScript returns 0 or 1 on the other path. The next Usage string is Usage: %s:SetMaxLetters(max) at 0x0087bf30. The store inside 0x0063df50 and 0x00611130 after 0x0061118e were not read. The continuation of 0x0049ea70 at 0x0049ea90 was not read.
