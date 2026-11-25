
void __fastcall luaH_next_AdjustTop(int param_1)

{
  int iVar1;
  
  iVar1 = luaH_next(*(int *)(param_1 + 8) + -0x10);
  if (iVar1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return;
}

