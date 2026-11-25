
void __fastcall luaD_growstack(int param_1,int param_2)

{
  if (param_2 <= *(int *)(param_1 + 0x20)) {
    luaD_reallocstack();
    return;
  }
  luaD_reallocstack();
  return;
}

