
void __fastcall lparser_error_expected(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = luaX_token2str();
  luaO_pushfstring(*(undefined4 *)(param_1 + 0x34),s___s__expected_00871d7c,uVar1);
  LuaLex_ErrorForCurrentToken();
  return;
}

