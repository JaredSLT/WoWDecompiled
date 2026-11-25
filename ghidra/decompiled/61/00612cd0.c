
void __thiscall Player_C_RefreshAuraVision(int param_1,byte param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint local_24;
  int local_18;
  
  bVar2 = false;
  local_18 = 0;
  local_24 = 0xa4;
  do {
    iVar1 = *(int *)(local_24 + *(int *)(param_1 + 0x110));
    if ((((-1 < iVar1) && (iVar1 <= DAT_00c0d78c)) &&
        (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0x2b0) != 0 &&
        ((param_2 & (byte)(1 << ((char)*(int *)(iVar1 + 0x2b0) - 1U & 0x1f))) != 0)))) {
      uVar5 = 0x90;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar4,uVar5);
      if ((*(byte *)(*(int *)(iVar3 + 0xe68) + 0x10c1) &
          (byte)(1 << ((char)*(undefined4 *)(iVar1 + 0x2b0) - 1U & 0x1f))) == 0) {
        Unit_C_ClearAuraVisual(local_18);
      }
      else {
        Player_C_ApplyAuraSlot(local_18);
      }
      bVar2 = true;
    }
    local_24 = local_24 + 4;
    local_18 = local_18 + 1;
  } while (local_24 < 0x164);
  if (bVar2) {
    Player_SignalCollectedUnitTokens();
  }
  return;
}

