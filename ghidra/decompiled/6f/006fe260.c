
void __fastcall lparser_repeatstat(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = luaK_getlabel();
  lparser_enterblock(1);
  LuaLex_Lookahead();
  lparser_block();
  lparser_check_match(0x110,param_2);
  lparser_cond();
  luaK_patchlist(uVar1);
  lparser_leaveblock();
  return;
}

