
void __thiscall CSimpleFrame_SetAlphaByte(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 200) != (char)param_2) {
    *(char *)(param_1 + 200) = (char)param_2;
    uVar1 = *(uint *)(param_1 + 0x1b8);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      (**(code **)(**(int **)(uVar1 + 8) + 0x20))(0);
    }
    uVar1 = *(uint *)(param_1 + 0x300);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      (**(code **)(**(int **)(uVar1 + 8) + 0x28))(param_2);
    }
  }
  return;
}

