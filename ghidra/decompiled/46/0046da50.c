
undefined4 __fastcall SetScriptMemory(undefined4 param_1)

{
  int iVar1;
  undefined1 local_24 [32];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetScriptMemory_MB__00837e7c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,iVar1 << 10);
  ConsoleVar_Set(local_24,1,0,0,1);
  return 0;
}

