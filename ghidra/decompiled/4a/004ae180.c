
undefined4 __fastcall SetSendMailCOD(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSendMailCOD_amount__008462d8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  MailMoney_StoreArgAndSignal();
  return 0;
}

