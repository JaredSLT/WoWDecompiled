
undefined4 __fastcall Code_8b51088b_3(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  return uVar1;
}

