
void __thiscall CSimpleMessageFrame_SetTimeVisible(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x318) != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 8 + *(int *)(param_1 + 0x370));
      if (*(float *)(iVar1 + 0x10) != DAT_007ffd74) {
        *(undefined4 *)(iVar1 + 0x10) = param_2;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < *(uint *)(param_1 + 0x318));
    *(undefined4 *)(param_1 + 0x34c) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x34c) = param_2;
  return;
}

