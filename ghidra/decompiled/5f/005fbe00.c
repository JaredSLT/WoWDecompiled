
void __fastcall Unit_C_RefreshSpawnAurasAnimAndDeathThud(int param_1)

{
  undefined4 uVar1;
  
  Movement_C_ClearBit1AtE4();
  Unit_StoreListenerIdCbcOrFadeE04();
  Unit_C_ApplyOccupiedAuraSlots();
  Unit_C_SetD58_10000BloodOrTalk();
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  Unit_C_RebuildModelIfDisplayDiffers();
  Player_C_QueryUnitQuestAndTaxi();
  Player_C_RefreshPlateMask();
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  Unit_C_SetLiquidBits20Or40AtC58(uVar1);
  if ((*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) && (*(int *)(param_1 + 0xcb4) == 0)) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_1 + 0xcb4) = uVar1;
    Unit_C_PlayDeathThud();
    return;
  }
  return;
}

