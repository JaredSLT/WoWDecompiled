
void __fastcall luaV_settable_Pop20(int param_1)

{
  luaV_settable(*(int *)(param_1 + 8) + -0x20,*(int *)(param_1 + 8) + -0x10);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x20;
  return;
}

