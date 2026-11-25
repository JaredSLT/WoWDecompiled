
undefined4 __fastcall seterrorhandler(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 6) {
    if (DAT_008722cc != -1) {
      Lua_RawsetiTwiceWithPushedN(DAT_008722cc);
    }
    DAT_008722cc = luaL_ref_FreeList1();
    return 0;
  }
  luaL_error(param_1,s_Usage__seterrorhandler_errfunc__00872a30);
  return 0;
}

