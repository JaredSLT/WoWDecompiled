
undefined4 __fastcall lparser_checkname(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0x116) {
    LuaLex_ErrorForCurrentToken();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  LuaLex_Lookahead();
  return uVar1;
}

