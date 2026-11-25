
void __thiscall ClearField4ThenPushNodeOnList_0c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 != (int *)0x0) {
    *(undefined4 *)param_2[4] = 0;
    iVar1 = *param_2;
    param_2[4] = 0;
    if (iVar1 != 0) {
      uVar2 = param_2[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)param_2 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*param_2 + 4) = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
    }
    iVar1 = *param_2;
    if (iVar1 != 0) {
      uVar2 = param_2[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)param_2 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*param_2 + 4) = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    *param_2 = iVar1;
    param_2[1] = *(int *)(iVar1 + 4);
    *(int **)(iVar1 + 4) = param_2;
    *(int **)(param_1 + 0xc) = param_2;
  }
  return;
}

