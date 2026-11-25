
undefined4 __fastcall SetBaseMip(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [16];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetBaseMip_value__008424ec);
    return 0;
  }
  StormHashC4edb0_FindEqualName();
  lua_tonumber();
  uVar2 = TheTruncateItCalls();
  SStr_PrintfVaStack(local_14,0x10,&DAT_00835154,uVar2);
  ConsoleVar_Set(local_14,1,0,0,1);
  return 0;
}

