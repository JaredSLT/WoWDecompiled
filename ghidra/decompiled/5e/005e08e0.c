
undefined4 __fastcall Player_C_ApplyEquippedTabard(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  Unit_C_RefreshNameplateBit();
  FrameScript_SignalEvent();
  Player_SignalCollectedUnitTokens();
  puVar1 = (uint *)(**(code **)(*param_1 + 0x10))();
  if (*puVar1 < 0x13) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(puVar1[1] + 0x90);
    uVar4 = *(undefined4 *)(puVar1[1] + 0x94);
  }
  iVar3 = TheTypedLookup(uVar2,uVar4,0x1458);
  if (iVar3 != 0) {
    iVar3 = ItemStats_GetInventoryType();
    if (iVar3 == 0x13) {
      iVar3 = ItemStats_GetDisplayId();
      if (iVar3 != 0) {
        Unit_ApplyTabardViaGuildCopy(iVar3);
        return 1;
      }
    }
  }
  return 0;
}

