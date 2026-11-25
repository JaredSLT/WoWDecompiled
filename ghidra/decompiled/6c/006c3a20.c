
int * __thiscall ReturnMatchingRecordOrNull_End_1c0(int param_1,uint *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if ((int *)(*(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x1c0)) <= piVar1) {
    return (int *)0x0;
  }
  if (*piVar1 != param_3) {
    return (int *)0x0;
  }
  *param_2 = (uint)(piVar1 + 2);
  return piVar1;
}

