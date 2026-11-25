
void __thiscall Movement_Step(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = -((param_2 - *(int *)(param_1 + 0x140)) - param_3);
  *(int *)(param_1 + 0xbc + *(int *)(param_1 + 0x13c) * 4) = iVar1;
  *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1U & 0x1f;
  piVar2 = (int *)(param_1 + 0xbc);
  iVar3 = 0x20;
  do {
    if (iVar1 < *piVar2) {
      iVar1 = *piVar2;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

