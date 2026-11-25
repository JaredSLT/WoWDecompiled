
undefined4 Send_CMSG_PETITION_SIGN(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  uVar2 = 1;
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
  }
  iVar1 = DAT_00bdce10;
  local_8 = DAT_00bdce14;
  if (DAT_00bdce10 != 0 || DAT_00bdce14 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0xffffffff;
    CDataStore_AppendU32(0x1c0);
    CDataStore_Append8_SendIgnoredGuid(iVar1,local_8);
    CDataStore_AppendU8(uVar2);
    local_18[2] = 0;
    TheSendFanIn();
    DAT_00bdce1c = 1;
    if (local_18[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
    }
  }
  return 0;
}

