
undefined2 __fastcall Code_8b512866(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return uVar1;
}

