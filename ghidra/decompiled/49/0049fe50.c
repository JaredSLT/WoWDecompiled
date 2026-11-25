
undefined4 __fastcall EnableLogFile_Logs(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Lua_lua_gettop();
  if (0 < iVar1) {
    iVar1 = FrameScript_CoerceEnabled(1);
    (&DAT_00b4fdb4)[param_2] = iVar1;
    if ((iVar1 != 0) && ((&DAT_00b50540)[param_2] == 0)) {
      OsPath_CreateWideDirAndParents();
      iVar1 = StormLog_OpenNamedSlot((&PTR_s_Logs_WoWChatLog_txt_0084360c)[param_2],4,&DAT_00b50540 + param_2)
      ;
      if (iVar1 == 0) {
        (&DAT_00b4fdb4)[param_2] = 0;
      }
    }
  }
  if ((&DAT_00b4fdb4)[param_2] != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

