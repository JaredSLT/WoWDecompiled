
void lparser_field(void)

{
  undefined1 local_18 [20];
  
  luaK_exp2anyreg();
  LuaLex_Lookahead();
  lparser_checkname_InitExpVK();
  luaK_indexed_store_kind8(local_18);
  return;
}

