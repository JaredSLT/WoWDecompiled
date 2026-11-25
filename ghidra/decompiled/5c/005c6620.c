
void __thiscall CopyRowFromThisPlusC(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar3;
  param_2[2] = uVar2;
  param_2[3] = uVar1;
  return;
}

