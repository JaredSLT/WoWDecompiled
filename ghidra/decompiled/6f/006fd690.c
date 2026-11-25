
void lparser_yindex(void)

{
  LuaLex_Lookahead();
  lparser_subexpr_LimitNeg1();
  luaK_exp2val();
  lparser_check();
  return;
}

