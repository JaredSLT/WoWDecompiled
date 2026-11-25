
void __fastcall lparser_funcstat(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  LuaLex_Lookahead();
  uVar1 = lparser_funcname();
  lparser_body(uVar1,param_2);
  luaK_discharge_kind5to8(local_18);
  luaK_SetLastInstruction();
  return;
}

