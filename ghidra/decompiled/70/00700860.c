
void __thiscall luaK_patchlist(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x18)) {
    luaK_patchtohere();
    return;
  }
  luaK_WalkJumps_Op18_StoreByte24_Fixjump(param_2,0xff,param_2,0xff,param_2);
  return;
}

