
undefined4 __fastcall RenamePetition(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  iVar1 = DAT_00bdce10;
  if (iVar2 != 0) {
    local_8 = DAT_00bdce14;
    if (DAT_00bdce10 != 0 || DAT_00bdce14 != 0) {
      uVar3 = lua_tostring_Index2adr();
      iVar2 = FormatMsg_UnlessCalleeReturns0xd();
      if (iVar2 != 0) {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x2c1);
        CDataStore_Append8_SendIgnoredGuid(iVar1,local_8);
        Store_Store_AppendBytesOrInvalidParam(uVar3);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
    }
    return 0;
  }
  luaL_error(param_1,s_Usage_RenamePetition__name___0084cfec);
  return 0;
}

