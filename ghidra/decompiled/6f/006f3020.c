
undefined4 __fastcall Exchange_Field10_Plus2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = param_2;
  return uVar1;
}

