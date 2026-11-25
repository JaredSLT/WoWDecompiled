
undefined4 __thiscall Player_C_CanEquipItemInSlot(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)TheTypedLookup(param_3,param_4,0x1cc1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((((*(uint *)(piVar1[2] + 8) >> 2 & 1) != 0) && ((param_2 < 0x13 || (0x16 < param_2)))) &&
     ((param_2 < 0x3f || (0x44 < param_2)))) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    iVar4 = *piVar1;
    iVar5 = 0;
    if (iVar4 != 0) {
      piVar1 = (int *)piVar1[1];
      do {
        if (*piVar1 != 0 || piVar1[1] != 0) {
          iVar5 = iVar5 + 1;
        }
        piVar1 = piVar1 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (iVar5 != 0) {
        return 0;
      }
    }
  }
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x79);
  if ((((int)uVar2 <= DAT_00c0def8) && (iVar4 = *(int *)(DAT_00c0def4 + uVar2 * 4), iVar4 != 0)) &&
     (*(int *)(iVar4 + 0x40) != 0)) {
    uVar3 = Item_C_SlotMatchesInvType(param_2,1);
    return uVar3;
  }
  uVar3 = Item_C_SlotMatchesInvType(param_2,0);
  return uVar3;
}

