
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Shutdown_FreeGuildSpellItemSwapGlobals(void)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_00c4d670 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d670,s___AUGUILDUPDATETIMESTAMP___00860170,0xfffffffe,0);
  }
  DAT_00c4d668 = 0;
  DAT_00c4d66c = 0;
  DAT_00c4d670 = 0;
  if (DAT_00c4d2a8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d2a8,s___AUInitialSpellStruct___0086014c,0xfffffffe,0);
  }
  DAT_00c4d2a0 = 0;
  DAT_00c4d2a4 = 0;
  DAT_00c4d2a8 = 0;
  if (DAT_00c4c298 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4c298,s___AUITEMSWAP___008602a8,0xfffffffe,0);
  }
  DAT_00c4c290 = 0;
  DAT_00c4c294 = 0;
  DAT_00c4c298 = 0;
  if (DAT_00c4d738 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d738,s__I_00832e00,0xfffffffe,0);
  }
  _DAT_00c4d730 = 0;
  DAT_00c4d734 = 0;
  DAT_00c4d738 = 0;
  _DAT_00c4d750 = 0;
  _DAT_00c4d754 = 0;
  DAT_00c4d780 = 0;
  bVar2 = 0;
  uVar1 = 0x120;
  do {
    if ((1 << (bVar2 & 0x1f) & 0x7c3fdU) != 0) {
      CMirrorHandler_DropMatch_Second(Player_C_OnVisibleItem,0);
    }
    uVar1 = uVar1 + 0x30;
    bVar2 = bVar2 + 1;
  } while (uVar1 < 0x570);
  CMirrorHandler_DropMatch_Second(Player_C_OnCharmSummonGuids,0);
  CMirrorHandler_DropMatch_Second(Player_C_OnGuildIdEffects,0);
  CMirrorHandler_DropMatch_Second(PlayerField_SignalEventReturn1,0);
  CMirrorHandler_DropMatch_Second(Player_C_RefreshCharmFromField,0);
  CMirrorHandler_DropMatch_Second(Player_C_OnPlayerFlags,0);
  CMirrorHandler_DropMatch_Second(Player_C_OnGuildTimestamp,0);
  CMirrorHandler_DropMatch_Second(PlayerField_RefreshCharmUiReturn1,0);
  CMirrorHandler_DropMatch_Second(Player_C_RefreshCharmAfterSignal,0);
  CMirrorHandler_DropMatch_Second(Player_C_OnDrunkBytes,0);
  return;
}

