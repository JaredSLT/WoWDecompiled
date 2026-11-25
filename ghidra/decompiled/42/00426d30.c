
void __fastcall EventReg_ZeroAndInitSentinels(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar1 = param_1 + 0x20;
  *(uint *)uVar1 = uVar1;
  *(uint *)(param_1 + 0x24) = uVar1 | 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *puVar2 = puVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(uint *)(param_1 + 0x30) = (uint)puVar2 | 1;
  return;
}

