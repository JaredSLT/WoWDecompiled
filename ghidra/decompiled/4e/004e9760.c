
undefined4 __fastcall LFGQuery(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
    lua_tonumber();
    local_18[3] = TheTruncateItCalls();
    if ((uVar2 < 6) && ((uint)local_18[3] < (uint)(&DAT_00bc6f18)[uVar2])) {
      local_8 = 0;
      iVar1 = lua_isnumber();
      uVar3 = local_8;
      if (iVar1 != 0) {
        lua_tonumber();
        uVar3 = TheTruncateItCalls();
      }
      local_20 = 0;
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0xffffffff;
      CDataStore_AppendU32(0x1ff);
      CDataStore_AppendU32_SendChat(uVar2 << 0x18 & local_18[3]);
      CDataStore_AppendU32_SendChat(uVar3);
      local_18[2] = 0;
      TheSendFanIn();
      if (local_18[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
      }
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__LFGQuery_param1____class__0084c488);
  return 0;
}

