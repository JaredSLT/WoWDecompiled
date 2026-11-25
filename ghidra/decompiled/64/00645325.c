
void __thiscall HeapRemove_RepackIndex_Shift5_Mask1f(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = param_1[1];
  uVar2 = *(uint *)(param_2 + 4) >> 5;
  param_1[1] = iVar1 + -1;
  *(undefined4 *)(*param_1 + uVar2 * 4) = *(undefined4 *)(*param_1 + (iVar1 + -1) * 4);
  iVar1 = *(int *)(*param_1 + uVar2 * 4);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0x1f ^ uVar2 << 5;
  while ((uVar2 != 0 &&
         (uVar3 = uVar2 - 1 >> 1, *(uint *)(*param_1 + uVar2 * 4) < *(uint *)(*param_1 + uVar3 * 4))
         )) {
    SMem3_HeapSwapSlots(uVar2,uVar3);
    uVar2 = uVar3;
  }
  while( true ) {
    uVar3 = uVar2 * 2 + 2;
    uVar4 = uVar2 * 2 + 1;
    if (uVar3 < (uint)param_1[1]) {
      if (*(uint *)(*param_1 + uVar3 * 4) <= *(uint *)(*param_1 + uVar4 * 4)) {
        uVar4 = uVar3;
      }
    }
    else if ((uint)param_1[1] <= uVar4) {
      return;
    }
    if (*(uint *)(*param_1 + uVar2 * 4) <= *(uint *)(*param_1 + uVar4 * 4)) break;
    SMem3_HeapSwapSlots(uVar2,uVar4);
    uVar2 = uVar4;
  }
  return;
}

