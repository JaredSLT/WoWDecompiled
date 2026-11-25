
void Unit_C_RegisterFields(void)

{
  uint uVar1;
  
  uVar1 = 0x7c;
  do {
    CMirrorHandler_PushKindWatchers(4,Unit_C_OnVirtualItemDisplay,0,0);
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x88);
  CMirrorHandler_PushKindWatchers(0xd8,Unit_C_DiffAuraSlots,0,1);
  uVar1 = 0;
  do {
    CMirrorHandler_PushKindWatchers(1,Unit_C_OnAuraApplications,0,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x30);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnLevel,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_RequestEntryName,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnHealth,0,0);
  CMirrorHandler_PushKindWatchers(0x14,Spell_RefreshCanCastWhenArgIsActivePlayer,0,0);
  CMirrorHandler_PushKindWatchers(4,Spell_RefreshCanCastWhenArgIsActiveOrGlobalGuid,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnUnitFlags,0,0);
  CMirrorHandler_PushKindWatchers(1,Unit_C_OnVisByte,0,0);
  CMirrorHandler_PushKindWatchers(1,Unit_C_MirrorPetLoyalty,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_MirrorMountDisplay,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_MirrorCharmSummon305,0,0);
  CMirrorHandler_PushKindWatchers(0x10,Unit_C_MirrorCharmSummon318,0,0);
  CMirrorHandler_PushKindWatchers(8,Unit_C_MirrorCharmSummon32c,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_MirrorFullRebuild,0,1);
  CMirrorHandler_PushKindWatchers(1,Unit_C_MirrorStandState,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnNpcFlags,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_MirrorReselectAnim,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnPetNumber,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnDynamicFlags,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_MirrorChannelSpell,0,0);
  CMirrorHandler_PushKindWatchers(8,Unit_C_MirrorChannelObject,0,0);
  CMirrorHandler_PushKindWatchers(4,Player_SignalTokensAndPetEvent,0,0);
  CMirrorHandler_PushKindWatchers(4,Unit_C_OnObjectScale,0,0);
  CMirrorHandler_PushKindWatchers(1,Unit_C_OnSheath,0,0);
  return;
}

