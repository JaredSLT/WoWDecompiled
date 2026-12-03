
undefined4 __fastcall GuildSetLeaderByName(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildSetLeaderByName__nam_008428b4);
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x90);
    pcVar2 = (char *)lua_tostring_Index2adr();
    if (*pcVar2 != '\0') {
      uVar4 = 0x7fffffff;
      pcVar2 = s_target_008428d8;
      uVar3 = lua_tostring_Index2adr(s_target_008428d8,0x7fffffff);
      iVar1 = SStr_CmpNI(uVar3,pcVar2,uVar4);
      if (iVar1 != 0) {
        uVar3 = lua_tostring_Index2adr();
        Store_Store_AppendBytesOrInvalidParam(uVar3);
      }
    }
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      return 0;
    }
  }
  return 0;
}

