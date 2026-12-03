
undefined4 __fastcall GuildControlSaveRank(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [3];
  char *local_c;
  uint local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildControlSaveRank_name_00849c8c);
    return 0;
  }
  local_c = (char *)lua_tostring_Index2adr();
  if ((local_c != (char *)0x0) && (*local_c != '\0')) {
    iVar1 = GuildControl_Utf16LenFromUtf8(local_c,0x7fffffff,0);
    if ((0 < iVar1 + -1) && (iVar1 + -1 < 0x11)) {
      local_8 = DAT_0084966c;
      if (DAT_0084966c < DAT_00b73120) {
        if (DAT_0084966c < 10) {
          uVar3 = (&DAT_00b726d0)[DAT_0084966c];
        }
        else {
          uVar3 = 0;
        }
        uVar2 = 0;
        do {
          if (*(int *)((int)&DAT_00849674 + uVar2) == 0) {
            uVar3 = uVar3 & ~*(uint *)((int)&DAT_00849670 + uVar2);
          }
          else {
            uVar3 = uVar3 | *(uint *)((int)&DAT_00849670 + uVar2);
          }
          uVar2 = uVar2 + 8;
        } while (uVar2 < 0x68);
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x231);
        CDataStore_AppendU32_SendChat(local_8);
        CDataStore_AppendU32_SendChat(uVar3);
        Store_Store_AppendBytesOrInvalidParam(local_c);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
    }
  }
  return 0;
}

