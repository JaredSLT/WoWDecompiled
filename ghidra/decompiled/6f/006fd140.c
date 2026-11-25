
void lparser_check(void)

{
  int iVar1;
  
  iVar1 = LuaLex_LookaheadIfToken();
  if (iVar1 == 0) {
    lparser_error_expected();
    return;
  }
  return;
}

