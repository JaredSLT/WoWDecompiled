
undefined4 __fastcall GuildControlAddRank(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildControlAddRank_name__00849cb0);
    return 0;
  }
  pcVar2 = (char *)lua_tostring_Index2adr();
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar1 = GuildControl_Utf16LenFromUtf8(pcVar2,0x7fffffff,0);
    if ((0 < iVar1 + -1) && ((iVar1 + -1 < 0x11 && (DAT_00b73120 < 10)))) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x232);
      Store_Store_AppendBytesOrInvalidParam(pcVar2);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
  }
  return 0;
}

