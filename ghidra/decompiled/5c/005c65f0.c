
void __thiscall CopyRowFromThisPlus8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = uVar3;
  param_2[2] = uVar2;
  param_2[3] = uVar1;
  return;
}

