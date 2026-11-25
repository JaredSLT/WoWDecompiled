
undefined4 __fastcall LuaLex_LookaheadIfToken(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) == param_2) {
    LuaLex_Lookahead();
    return 1;
  }
  return 0;
}

