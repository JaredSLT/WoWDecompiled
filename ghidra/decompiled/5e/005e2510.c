
void Player_C_RegisterFields(void)

{
  uint uVar1;
  byte bVar2;
  
  DAT_00c4d498 = 0;
  DAT_00c4d49c = 0;
  DAT_00c4d778 = 0;
  DAT_00c4d77c = 0;
  DAT_00c4d4e0 = 0;
  Player_C_IndexWeaponSubclassSpells();
  FacingMsg_StoreModeAndNowTick();
  bVar2 = 0;
  uVar1 = 0x118;
  do {
    if ((1 << (bVar2 & 0x1f) & 0x7c3fdU) != 0) {
      CMirrorHandler_PushKindWatchers(0x30,Player_C_OnVisibleItem,0,1);
    }
    uVar1 = uVar1 + 0x30;
    bVar2 = bVar2 + 1;
  } while (uVar1 < 0x568);
  CMirrorHandler_PushKindWatchers(0x10,Player_C_OnCharmSummonGuids,0,0);
  CMirrorHandler_PushKindWatchers(4,Player_C_OnGuildIdEffects,0,0);
  CMirrorHandler_PushKindWatchers(4,PlayerField_SignalEventReturn1,0,0);
  CMirrorHandler_PushKindWatchers(4,Player_C_RefreshCharmFromField,0,0);
  CMirrorHandler_PushKindWatchers(4,Player_C_OnPlayerFlags,0,0);
  CMirrorHandler_PushKindWatchers(4,Player_C_OnGuildTimestamp,0,0);
  CMirrorHandler_PushKindWatchers(1,PlayerField_RefreshCharmUiReturn1,0,0);
  CMirrorHandler_PushKindWatchers(1,Player_C_RefreshCharmAfterSignal,0,0);
  CMirrorHandler_PushKindWatchers(1,Player_C_OnDrunkBytes,0,0);
  return;
}

