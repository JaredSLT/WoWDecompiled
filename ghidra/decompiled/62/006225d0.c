
uint __thiscall Bag_C_FindSlot(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    uVar4 = 0;
    if (*param_1 != 0) {
      if (*param_1 != 0) goto LAB_006225f1;
      uVar1 = 0;
      uVar3 = 0;
      while( true ) {
        iVar2 = TheTypedLookup(uVar1,uVar3,0xd3);
        if (iVar2 == param_2) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
        if (*param_1 <= uVar4) break;
LAB_006225f1:
        uVar1 = *(undefined4 *)(param_1[1] + uVar4 * 8);
        uVar3 = *(undefined4 *)(param_1[1] + 4 + uVar4 * 8);
      }
    }
  }
  return 0xffffffff;
}

