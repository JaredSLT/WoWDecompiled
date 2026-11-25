
void __thiscall CSimpleMessageScrollFrame_SetFadeDuration(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x34c)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 0x3a4));
      if (*(int *)(iVar1 + 8) != 0) {
        *(undefined4 *)(iVar1 + 0x10) = param_2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x34c));
    *(undefined4 *)(param_1 + 0x368) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x368) = param_2;
  return;
}

