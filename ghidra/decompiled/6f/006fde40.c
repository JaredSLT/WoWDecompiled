
void __fastcall lparser_prefixexp(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0x28) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    LuaLex_Lookahead();
    lparser_subexpr_LimitNeg1();
    lparser_check_match(0x28,uVar1);
    luaK_DischargeTag_CodeOrSetcall();
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0x116) {
    LuaLex_ErrorForCurrentToken();
    return;
  }
  lparser_singlevar(1);
  return;
}

