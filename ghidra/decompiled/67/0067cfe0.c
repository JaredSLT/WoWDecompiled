
void __thiscall Grid5_MinMaxFields1000(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 0xffff;
  param_2[2] = -0xffff;
  param_2[1] = 0xffff;
  param_2[3] = -0xffff;
  piVar2 = (int *)(param_1 + 0x28);
  iVar3 = 5;
  do {
    iVar4 = 5;
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1000) < param_2[1]) {
          param_2[1] = *(int *)(iVar1 + 0x1000);
        }
        if (param_2[3] < *(int *)(iVar1 + 0x1000)) {
          param_2[3] = *(int *)(iVar1 + 0x1000);
        }
        if (*(int *)(iVar1 + 0x1004) < *param_2) {
          *param_2 = *(int *)(iVar1 + 0x1004);
        }
        if (param_2[2] < *(int *)(iVar1 + 0x1004)) {
          param_2[2] = *(int *)(iVar1 + 0x1004);
        }
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

