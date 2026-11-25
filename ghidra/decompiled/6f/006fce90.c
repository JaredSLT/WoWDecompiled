
void __thiscall lparser_check_match(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = LuaLex_LookaheadIfToken();
  if (iVar1 == 0) {
    if (param_3 == *(int *)(param_1 + 4)) {
      lparser_error_expected();
      return;
    }
    uVar2 = luaX_token2str(param_3);
    uVar2 = luaX_token2str(uVar2);
    luaO_pushfstring(*(undefined4 *)(param_1 + 0x34),s___s__expected__to_close___s__at_l_00871d50,uVar2)
    ;
    LuaLex_ErrorForCurrentToken();
  }
  return;
}

