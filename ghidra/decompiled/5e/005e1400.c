
undefined4 __thiscall Player_C_HasGearClassSubclass(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    if (uVar4 < *(uint *)(param_1 + 0x1d38)) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + uVar4 * 8);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar4 * 8);
    }
    else {
      uVar1 = 0;
      uVar3 = 0;
    }
    iVar2 = TheTypedLookup(uVar1,uVar3,0x1588);
    if (iVar2 != 0) {
      iVar2 = ItemStats_GetClass();
      if (iVar2 == param_2) {
        iVar2 = ItemStats_GetSubClass();
        if (iVar2 == param_3) {
          return 1;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x17);
  return 0;
}

