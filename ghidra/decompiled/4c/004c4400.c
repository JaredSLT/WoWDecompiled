
undefined4 __fastcall Prize_SendRandomPickCount(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 < 1) || (10 < iVar1)) {
    luaL_error(param_1,s_Invalid_number_of_randompicks_008482f8);
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x336);
    CDataStore_AppendU32(iVar1);
    CDataStore_AppendU32(0);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      return 0;
    }
  }
  return 0;
}

