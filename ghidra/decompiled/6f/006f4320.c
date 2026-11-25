
void Lua_LookaheadThenProtectedParser(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_00871638;
  }
  StoreThree_ClearFirstTwo(param_1,param_2);
  iVar1 = luaZ_lookahead();
  luaD_protectedparser(iVar1 == DAT_00871630);
  return;
}

