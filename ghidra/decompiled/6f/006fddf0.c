
int lparser_explist1(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  lparser_subexpr_LimitNeg1();
  iVar1 = LuaLex_LookaheadIfToken();
  while (iVar1 != 0) {
    luaK_exp2nextreg();
    lparser_subexpr_LimitNeg1();
    iVar2 = iVar2 + 1;
    iVar1 = LuaLex_LookaheadIfToken();
  }
  return iVar2;
}

