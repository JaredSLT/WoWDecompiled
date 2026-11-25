
void CEffect_FinishSameSlot(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x8c);
    if ((((*(int **)(iVar2 + 0x20) != (int *)0x0) && (**(int **)(iVar2 + 0x20) == *param_2)) &&
        (param_3 != -1)) && (*(int *)(iVar2 + 0x24) == param_3)) {
      CEffect_Finish();
    }
  }
  return;
}

