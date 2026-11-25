
undefined4 __fastcall CallVfunc1c_EachInField1c_Return0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + uVar1 * 4) + 0x1c))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x18));
  }
  return 0;
}

