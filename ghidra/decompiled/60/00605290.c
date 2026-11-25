
void CMirrorHandler_DropMatchSecondBatch(void)

{
  uint uVar1;
  
  uVar1 = 0x7c;
  do {
    CMirrorHandler_DropMatch_Second(Unit_C_OnVirtualItemDisplay,0);
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x88);
  uVar1 = 0xa4;
  do {
    CMirrorHandler_DropMatch_Second(Unit_C_DiffAuraSlots,0);
    CMirrorHandler_DropMatch_Second(Unit_C_OnAuraApplications,0);
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x164);
  CMirrorHandler_DropMatch_Second(Unit_C_OnLevel,0);
  CMirrorHandler_DropMatch_Second(Unit_C_RequestEntryName,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnHealth,0);
  CMirrorHandler_DropMatch_Second(Spell_RefreshCanCastWhenArgIsActivePlayer,0);
  CMirrorHandler_DropMatch_Second(Spell_RefreshCanCastWhenArgIsActiveOrGlobalGuid,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnUnitFlags,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnVisByte,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorPetLoyalty,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorMountDisplay,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorCharmSummon305,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorCharmSummon318,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorCharmSummon32c,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorFullRebuild,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorStandState,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnNpcFlags,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorReselectAnim,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnPetNumber,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnDynamicFlags,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorChannelSpell,0);
  CMirrorHandler_DropMatch_Second(Unit_C_MirrorChannelObject,0);
  CMirrorHandler_DropMatch_Second(Player_SignalTokensAndPetEvent,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnObjectScale,0);
  CMirrorHandler_DropMatch_Second(Unit_C_OnSheath,0);
  return;
}

