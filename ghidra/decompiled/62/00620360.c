
void __thiscall CEffect_InsertInList(int param_1,int *param_2)

{
  int *piVar1;
  
  CEffect_UnlinkAt88();
  *(int **)(param_1 + 0x88) = param_2;
  piVar1 = (int *)(param_1 + 0x8c);
  *piVar1 = *param_2;
  *param_2 = param_1;
  if (*piVar1 != 0) {
    *(int **)(*piVar1 + 0x88) = piVar1;
  }
  return;
}

