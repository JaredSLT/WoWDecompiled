
void lparser_test_then_block(void)

{
  LuaLex_Lookahead();
  lparser_cond();
  lparser_check();
  lparser_block();
  return;
}

