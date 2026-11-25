
undefined4 __thiscall HeapContains_SlotFromField4_Shift5(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) >> 5;
  if ((uVar1 < (uint)param_1[1]) && (param_2 == *(int *)(*param_1 + uVar1 * 4))) {
    return 1;
  }
  return 0;
}

