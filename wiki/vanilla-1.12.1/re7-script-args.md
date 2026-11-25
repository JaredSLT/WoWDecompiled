# Script Usage arguments

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The image contains 585 NUL-terminated strings that start with Usage:. The count was checked in the image. Each row is the argument text inside that string. Return counts from PlaySound through SetPoint are on [Script return counts](re7-script-ret.md).

500 strings name a global. 494 of those names are distinct. The repeated globals are PINEntered, GetAddOnInfo, GetAddOnDependencies, EnableAddOn, DisableAddOn, and SetSelectedAuctionItem. 82 strings are methods of the form Usage: %s:Name. 81 of those names are distinct. SetAlpha is the repeated method: one string says alpha 0 to 1 and the other says alpha. SetText is both a global, with arguments text and an optional color, and a method, with argument text.

578 strings are one balanced parenthesized list. None is an empty pair of parentheses. Seven strings are not that shape.

worldport has no parentheses. The text after the name is <continentID> [x y z] [facing].

RandomRoll is two call forms: RandomRoll("max") or RandomRoll("min", "max").

SetTexCoord is two call forms: four values, or eight values named ULx, ULy, LLx, LLy, URx, URy, LRx, LRy.

Both PINEntered strings put 4-10 key positions in the parentheses and then continue with a printf tail. One tail is bad number of args %d. The other is non-numeric arg #%d.

SetCVar is "cvar", value [, "scriptCvar"). The opening bracket has no closing bracket.

SetHighlightTexture is texture or "texture" or nil [, "blendmode"). The opening bracket has no closing bracket.

Three strings have no fixed name: Usage: %s("channel"), Usage: %s("channel", "name"), and Usage: %s:%s(texture or "texture" or nil).

name | arguments
--- | ---
worldport | <continentID> [x y z] [facing]
PlaySound | sound
PlayMusic | music
PlaySoundFile | soundfile
SetSavedAccountName | accountName
SetCurrentScreen | screen
PlayGlueMusic | filename
LaunchURL | URL
DefaultServerLogin | accountName, "password"
PINEntered | 4-10 key positions
PINEntered | 4-10 key positions
GetAddOnInfo | index
LaunchAddOnURL | index
GetAddOnDependencies | index
GetAddOnEnableState | character, index
EnableAddOn | character, index
DisableAddOn | character, index
SetScriptMemory | MB
GetRealmInfo | category, index
ChangeRealm | category, index
SetPreferredInfo | index, pvp, rp
SetCharCustomizeFrame | frameName
SetCharCustomizeBackground | filename
SetSelectedRace | index
SetSelectedSex | index
SetSelectedClass | index
HasCharCustomization | index
CycleCharCustomization | index, delta
SetCharacterCreateFacing | degrees
SetCharSelectModelFrame | frameName
SetCharSelectBackground | filename
GetCharacterInfo | index
SelectCharacter | index
DeleteCharacter | index
RenameCharacter | index, name
SetCharacterSelectFacing | degrees
RegisterForSave | variable
RegisterCVar | cvar [, default]
GetCVar | cvar
SetCVar | cvar, value [, "scriptCvar"
SetCVarDefault | cvar
SetWorldDetail | value
SetWaterDetail | value
SetFarclip | value
SetTerrainMip | value
SetDoodadAnim | value
SetTexLodBias | value
SetGamma | value
SetBaseMip | value
SetCursor | cursor or nil
EquipCursorItem | slot
EquipPendingItem | index
CancelPendingEquip | index
TargetUnit | unit
AssistUnit | unit
AssistByName | name
TargetByName | name
FollowUnit | unit
FollowByName | name
InitiateTrade | unit
CanInspect | unit
NotifyInspect | unit
InviteToParty | unit
InviteByName | name
UninviteFromParty | unit
UninviteFromRaid | index
UninviteByName | name
PromoteToPartyLeader | unit
PromoteByName | name
PickupPlayerMoney | amount
GuildUninviteByName | name
GuildPromoteByName | name
GuildDemoteByName | name
GuildSetLeaderByName | name
GuildSetMOTD | message
CheckInteractDistance | unit, distIndex
SetupFullscreenScale | frame
RandomRoll | max or "min", "max"
NewGMTicket | type, text
UpdateGMTicket | type, text
GMSurveyGetQuestion | index
GMSurveyAnswerSubmit | question, rank, comment
GMSurveyCommentSubmit | comment
GetCoinIcon | amount
DropItemOnUnit | unit
GetItemQualityColor | index
GetItemInfo | itemID or "itemlink"
GetAddOnInfo | index or "name"
GetAddOnMetadata | index or "name", "variable"
GetAddOnDependencies | index or "name"
EnableAddOn | index or "name"
DisableAddOn | index or "name"
IsAddOnLoadOnDemand | index or "name"
IsAddOnLoaded | index or "name"
LoadAddOn | index or "name"
SendChatMessage | text [,type] [,language] [,targetPlayer]
SendAddonMessage | prefix, "message" [,"type"]
GetLanguageByIndex | index
DoEmote | emote[, "target"]
JoinChannelByName | name
LeaveChannelByName | name
SetGuildRecruitmentMode | mode
(no fixed name) | channel
SetChannelPassword | name, "password"
(no fixed name) | channel, "name"
GetChannelName | [channelIndex] or [channelName]
GetChatTypeIndex | type
GetChatWindowInfo | index
GetChatWindowMessages | index
GetChatWindowChannels | index
AddChatWindowMessages | index, "messageGroup"
RemoveChatWindowMessages | index, "messageGroup"
AddChatWindowChannel | index, "channel"
RemoveChatWindowChannel | index, "channel"
SetChatWindowName | index, "name"
SetChatWindowSize | index, size
SetChatWindowColor | index, r, g, b
SetChatWindowAlpha | index, alpha
SetChatWindowLocked | index, locked
SetChatWindowDocked | index, docked
SetChatWindowShown | index, shown
GetSavedInstanceInfo | index
GetMapZones | continentIndex
SetMapZoom | continentIndex [,zoneIndex]
ProcessMapClick | x, y
UpdateMapHighlight | x, y
GetPlayerMapPosition | player
GetMapLandmarkInfo | index
GetWorldLocMapPosition | continent, x, y
GetMapOverlayInfo | index
CreateWorldMapArrowFrame | parent
CreateMiniWorldMapArrowFrame | parent
PositionWorldMapArrowFrame | point "frame" [, relativePoint] [, offsetX, offsetY]
PositionMiniWorldMapArrowFrame | point "frame" [, relativePoint] [, offsetX, offsetY]
GetBattlefieldInfo | index
JoinBattlefield | index
SetSelectedBattlefield | index
AcceptBattlefieldPort | index, accept
GetBattlefieldStatus | index
GetBattlefieldPortExpiration | index
GetBattlefieldEstimatedWaitTime | index
GetBattlefieldTimeWaited | index
ShowBattlefieldList | index
GetBattlefieldScore | index
GetBattlefieldStatInfo | index
GetBattlefieldStatData | playerIndex, statIndex
GetBattlefieldPosition | index
GetBattlefieldFlagPosition | index
SetSendMailMoney | amount
SetSendMailCOD | amount
GetStationeryInfo | index
SelectStationery | index
GetPackageInfo | index
SelectPackage | index
SendMail | target, subject, body
GetInboxHeaderInfo | index
GetInboxText | index
GetInboxInvoiceInfo | index
GetInboxItem | index
TakeInboxMoney | index
TakeInboxItem | index
TakeInboxTextItem | index
ReturnInboxItem | index
DeleteInboxItem | index
InboxItemCanDelete | index
GetSpellTabInfo | index
GetShapeshiftFormInfo | index
CastShapeshiftForm | index
GetShapeshiftFormCooldown | index
CastSpellByName | name [, onSelf]
FlagTutorial | tutorial
GetBinding | index
SetBinding | KEY[, "COMMAND"]
GetBindingKey | COMMAND
GetBindingAction | KEY
RunBinding | COMMAND
LoadBindings | 0 or  or 1 or  or 2
SaveBindings | 1 or  or 2
GetRaidTargetIndex | unit
GetRaidRosterInfo | index
SetRaidRosterSelection | index
SetRaidSubgroup | index, subgroup
SwapRaidSubgroup | index1, index2
PromoteToAssistant | name
DemoteAssistant | name
SetRaidTarget | unit, index
GetPetActionInfo | index
GetPetActionCooldown | index
IsPetAttackActive | index
PickupPetAction | index
TogglePetAutocast | index
CastPetAction | index
ClickTradeButton | index
ClickTargetTradeButton | index
GetTradeTargetItemInfo | index
GetTradeTargetItemLink | index
GetTradePlayerItemInfo | index
GetTradePlayerItemLink | index
PickupTradeMoney | amount
SetTradeMoney | amount
SetSlot | index
GetLootSlotInfo | slot
GetLootSlotLink | slot
LootSlotIsItem | slot
LootSlotIsCoin | slot
LootSlot | slot
GetMasterLootCandidate | index
GiveMasterLoot | slot, index
GetLootRollItemInfo | id
GetLootRollItemLink | id
GetLootRollTimeLeft | id
RollOnLoot | id, rollType
ConfirmLootRoll | id, rollType
MakeMinigameMove | moveType, param
GetWorldStateUIInfo | index
KeyRingButtonIDToInvSlotID | buttonID
GetInventoryItemTexture | unit, slot
GetInventoryItemBroken | unit, slot
GetInventoryItemCount | unit, slot
GetInventoryItemQuality | unit, slot
GetInventoryItemCooldown | unit, slot
GetInventoryItemLink | unit, slot
SetInventoryPortaitTexture | texure, unit, slot
GetGuildInfo | unit
GetInventoryAlertStatus | index
UnstablePet | index
GetStablePetInfo | index
ClickStablePet | index
PickupStablePet | index
SetPetStablePaperdoll | characterModel
CalculateAuctionDeposit | runTime
StartAuction | minBid, buyoutPrice, runTime
GetNumAuctionItems | type
GetAuctionItemInfo | type, index
GetAuctionItemLink | type, index
GetAuctionItemTimeLeft | type, index
PlaceAuctionBid | type, index, bid
GetAuctionItemSubClasses | index
GetAuctionInvTypes | classIndex, subClassIndex
SortAuctionItems | type, "sort"
SetSelectedAuctionItem | type, index
GetSelectedAuctionItem | type
IsAuctionSortReversed | type, "sort"
SetSelectedAuctionItem | index
GetGuildRosterInfo | index
GetGuildRosterLastOnline | index
GuildRosterSetPublicNote | index, note
GuildRosterSetOfficerNote | index, note
SetGuildRosterSelection | index
GuildControlGetRankName | index
GuildControlSetRank | rank
GuildControlSetRankFlag | index, enabled
GuildControlSaveRank | name
GuildControlAddRank | name
SetGuildInfoText | text
GetSkillLineInfo | index
AbandonSkill | index
CollapseSkillHeader | index
ExpandSkillHeader | index
AddSkillUp | index
RemoveSkillUp | index
BuySkillTier | index
SetSelectedSkill | index
StartDuelUnit | unit
GetFactionInfo | index
FactionToggleAtWar | index
SetFactionInactive | index
SetFactionActive | index
CollapseFactionHeader | index
ExpandFactionHeader | index
IsFactionInactive | index
SetWatchedFactionIndex | index
SetSelectedFaction | index
GetTrainerServiceInfo | index
SelectTrainerService | index
GetTrainerServiceIcon | index
GetTrainerServiceSkillLine | index
GetTrainerServiceCost | index
GetTrainerServiceLevelReq | index
GetTrainerServiceSkillReq | index
GetTrainerServiceAbilityReq | index
GetTrainerServiceStepReq | index
GetTrainerServiceDescription | index
IsTrainerServiceSkillStep | index
IsTrainerServiceLearnSpell | index
IsTrainerServiceTradeSkill | index
GetTrainerServiceStepIncrease | index
BuyTrainerService | index
SetTrainerServiceTypeFilter | type [, on\off, exclusive]
SetTrainerSkillLineFilter | index [, on\off, exclusive]
GetTrainerServiceTypeFilter | type
GetTrainerSkillLineFilter | index
CollapseTrainerSkillLine | index
ExpandTrainerSkillLine | index
TaxiNodeName | slot
TaxiNodeTaxiNodeLocation | slot
TaxiNodeCost | slot
TakeTaxiNode | slot
TaxiNodeGetType | slot
TaxiNodeSetCurrent | slot
GetQuestLogTitle | index
SelectQuestLogEntry | index
IsUnitOnQuest | index, "unit"
GetQuestLogLeaderBoard | index
GetQuestLogRewardInfo | index
GetQuestLogItemLink | type, index
GetQuestIndexForTimer | index
CollapseQuestHeader | index
ExpandQuestHeader | index
IsQuestWatched | index
GetQuestIndexForWatch | index
SelectGossipOption | index
SelectGossipAvailableQuest | index
SelectGossipActiveQuest | index
GetPlayerBuff | index [, "filter"]
GetPlayerBuffTexture | buffIndex
GetPlayerBuffDispelType | buffIndex
GetPlayerBuffTimeLeft | buffIndex
CancelPlayerBuff | buffIndex
GetActionTexture | slot
GetActionCount | slot
GetActionCooldown | slot
GetActionAutocast | slot
GetActionText | slot
HasAction | slot
UseAction | slot, [, checkCursor] [, onSelf]
PickupAction | slot
PlaceAction | slot
IsAttackAction | slot
IsCurrentAction | slot
IsAutorepeatAction | slot
IsUsableAction | slot
IsConsumableAction | slot
IsEquippedAction | slot
GetPartyMember | 1-4
SetLootMethod | method [,master][,threshold]
SetLooThreshold | threshold
LFGQuery | param1 [, class]
GetLFGResults | index
GetLFGTypeEntries | type
SetMaskTexture | file
SetIconTexture | file
SetBlipTexture | file
SetArrowModel | file
SetPlayerModel | file
SetZoom | level
CreateMacro | name, iconIndex, body, local, perCharacter
GetMacroInfo | index
DeleteMacro | index
EditMacro | index, name, icon, body, local
GetMacroIconInfo | index
PickupMacro | index
GetMacroIndexByName | name
GetTalentTabInfo | index
GetNumTalents | tabIndex
GetTalentInfo | tabIndex, talentIndex
GetTalentPrereqs | tabIndex, talentIndex
LearnTalent | tabIndex, talentIndex
GetPetitionNameInfo | index
BuyGuildCharter | guildName
GetCraftInfo | index
SelectCraft | index
GetTradeSkillIcon | index
GetCraftSkillLine | index
GetCraftItemLink | index
GetCraftNumReagents | index
GetCraftReagentInfo | index, reagentIndex
GetCraftReagentItemLink | index, reagentIndex
GetCraftSpellFocus | index
GetCraftDescription | index
CollapseCraftSkillLine | index
ExpandCraftSkillLine | index
DoCraft | index
BankButtonIDToInvSlotID | buttonID
ContainerIDToInventoryID | containerID
GetContainerNumSlots | index
GetContainerItemInfo | index, slot
GetContainerItemLink | index, slot
GetContainerItemCooldown | index, slot
PickupContainerItem | index, slot
SplitContainerItem | index, slot, amount
UseContainerItem | index, slot[, onSelf]
ShowContainerSellCursor | index, slot
SetBagPortaitTexture | texture, slot
GetBagName | index
GetMerchantItemInfo | index
GetBuybackItemInfo | slot
GetMerchantItemLink | index
GetMerchantItemMaxStack | index
BuyMerchantItem | index
BuybackItem | slot
ShowMerchantSellCursor | index
ShowBuybackSellCursor | index
GetTradeSkillInfo | index
SelectTradeSkill | index
GetTradeSkillCooldown | index
GetTradeSkillNumMade | index
GetTradeSkillItemStats | index
GetTradeSkillItemLink | index
GetTradeSkillNumReagents | index
GetTradeSkillReagentInfo | index, reagentIndex
GetTradeReagentSkillItemLink | index, reagentIndex
GetTradeSkillTools | index
SetTradeSkillSubClassFilter | index [, on\off, exclusive]
GetTradeSkillSubClassFilter | index
SetTradeSkillInvSlotFilter | index [, on\off, exclusive]
GetTradeSkillInvSlotFilter | index
CollapseTradeSkillSubClass | index
ExpandTradeSkillSubClass | index
DoTradeSkill | index [, repeat]
GetAvailableTitle | index
GetActiveTitle | index
GetGetAvailableLevel | index
GetGetActiveLevel | index
SelectAvailableQuest | index
SelectActiveQuest | index
GetQuestItemLink | type, index
CycleVariation | variationIndex, delta
GetUpperEmblemTexture | texture
GetLowerEmblemTexture | texture
SetUnit | unit
SetRotation | rotation (in radians)
ConsoleExec | console_command
UnitIsUnit | unit, "otherUnit"
UnitIsPVP | unit
UnitIsPVPFreeForAll | unit
UnitFactionGroup | unit
UnitReaction | unit, "otherUnit"
UnitIsEnemy | unit, "otherUnit"
UnitIsFriend | unit, "otherUnit"
UnitCanCooperate | unit, "otherUnit"
UnitCanAssist | unit, "otherUnit"
UnitCanAttack | unit, "otherUnit"
UnitName | unit
UnitPVPName | unit
UnitXP | unit
UnitXPMax | unit
UnitHealth | unit
UnitHealthMax | unit
UnitMana | unit
UnitManaMax | unit
UnitPowerType | unit
UnitOnTaxi | unit
UnitIsDead | unit
UnitIsGhost | unit
UnitIsDeadOrGhost | unit
UnitIsConnected | unit
UnitAffectingCombat | unit
UnitSex | unit
UnitLevel | unit
UnitRace | unit
UnitClass | unit
UnitResistance | unit, resistanceIndex
UnitStat | unit, statIndex
UnitAttackBothHands | unit
UnitRangedDamage | unit
UnitRangedAttack | unit
UnitDamage | unit
UnitAttackSpeed | unit
UnitAttackPower | unit
UnitDefense | unit
UnitArmor | unit
UnitCharacterPoints | unit
UnitBuff | unit, index [,raidFilter]
UnitDebuff | unit, index [,raidFilter]
UnitIsTapped | unit
UnitIsTappedByPlayer | unit
UnitIsTrivial | unit
UnitIsCivilian | unit
UnitHasRelicSlot | unit
SetPortraitTexture | texture, "unit"
UnitCreatureType | unit
UnitCreatureFamily | unit
UnitPVPRank | unit
GetPVPRankInfo | rank [, unit]
AddFontStrings | leftstring, rightstring
SetMinimumWidth | width
SetText | text [, color]
AppendText | text
SetHyperlink | link
SetAction | slot
SetPetAction | slot
SetShapeshift | slot
SetPlayerBuff | buffIndex
SetInventoryItem | unit, slot [, nameOnly]
SetUnitBuff | unit, index [,raidFilter]
SetUnitDebuff | unit, index [,raidFilter]
SetTalent | tabIndex, talentIndex
SetInboxItem | index
SetAuctionItem | type, index
SetAuctionCompareItem | type, index [, offset]
SetMerchantCompareItem | slot [, offset]
SetBuybackItem | slot
SetLootRollItem | id
GetFriendInfo | index
SetSelectedFriend | index
AddFriend | name
RemoveFriend | ["name"] or [index]
SendWho | filter
GetIgnoreName | index
SetSelectedIgnore | index
AddOrDelIgnore | name
AddIgnore | name
DelIgnore | name
GetWhoInfo | index
SpellCanTargetUnit | unit
SpellTargetUnit | unit
seterrorhandler | errfunc
CreateFont | name
CreateFrame | frameType [, "name"] [, parent] [, "template"]
SetModel | file
SetFacing | facing
SetScale | scale
SetSequence | sequence
SetSequenceTime | sequence, time
SetCamera | index
SetLight | enabled[, omni, dirX, dirY, dirZ, ambIntensity[, ambR, ambG, ambB], dirIntensity[, dirR, dirG, dirB]]
ReplaceIconTexture | texture
SetFogNear | value
SetFogFar | value
IsObjectType | TYPE
SetFrameStrata | level
SetFrameLevel | level
HasScript | type
GetScript | type
SetScript | type, function
RegisterEvent | event
UnregisterEvent | event
SetAlpha | alpha 0 to 1
SetID | ID
SetHitRectInsets | left, right, top, bottom
SetMinResize | minWidth, minHeight
SetMaxResize | maxWidth, maxHeight
SetBackdrop | nil or {bgFile = "bgFile", edgeFile = "edgeFile", tile = false, tileSize = 0, edgeSize = 32, insets = { left = 0, right = 0, top = 0, bottom = 0 }}
SetButtonState | state, lock
SetFontString | fontstring
SetText | text
(no fixed name) | texture or "texture" or nil
SetHighlightTexture | texture or "texture" or nil [, "blendmode"
SetPushedTextOffset | x, y
StartMovie | filename
SetColorWheelTexture | texture or nil
SetColorWheelThumbTexture | texture or "texture" or nil
SetColorValueTexture | texture or nil
SetColorValueThumbTexture | texture or "texture" or nil
SetOrientation | orientation
SetMinMaxValues | min, max
SetValue | value
SetStatusBarTexture | texture or "texture" or nil [, "layer"]
SetThumbTexture | texture or "texture" or nil
SetValueStep | value
SetHorizontalScroll | offset
SetVerticalScroll | offset
SetMaxLines | maxLines
SetTimeVisible | seconds
SetFadeDuration | seconds
SetInsertMode | TOP or "BOTTOM"
SetHyperlinkFormat | format
SetBlinkSpeed | speed
SetNumber | number
AddHistoryLine | text
SetTextInsets | l, r, t, b
SetMaxBytes | max
SetMaxLetters | max
SetHistoryLines | numLines
SetCheckedTexture | texture or "texture" or nil
SetDisabledCheckedTexture | texture or "texture" or nil
SetDrawLayer | layer
SetBlendMode | mode
SetGradient | orientation, minR, minG, minB, maxR, maxG, maxB
SetGradientAlpha | orientation, minR, minG, minB, minA, maxR, maxG, maxB, maxA
SetAlpha | alpha
SetTexCoord | minX, maxX, minY, maxY or ULx, ULy, LLx, LLy, URx, URy, LRx, LRy
SetAlphaGradient | start, length
SetFontObject | font or "font" or nil
SetFont | font, fontHeight [, flags]
SetShadowOffset | x, y
SetSpacing | spacing
SetTextHeight | pixelHeight
SetJustifyH | justify
SetJustifyV | justify
CopyFontObject | font or "font"
SetWidth | width
SetHeight | height
SetPoint | point [, region or nil] [, "relativePoint"] [, offsetX, offsetY]
