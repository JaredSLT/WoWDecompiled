
undefined4 __fastcall StartAuction(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [4];
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) || (iVar2 = lua_isnumber(), iVar2 == 0)
     ) {
    luaL_error(param_1,s_Usage__StartAuction_minBid__buyo_008493d8);
    return 0;
  }
  local_c = DAT_00b725f8;
  local_8 = DAT_00b725fc;
  local_20[3] = DAT_00b72608;
  local_10 = DAT_00b7260c;
  if (DAT_00b725f8 == 0 && DAT_00b725fc == 0) {
    return 0;
  }
  if (DAT_00b72608 == 0 && DAT_00b7260c == 0) {
    return 0;
  }
  iVar2 = TheTypedLookup(DAT_00b72608,DAT_00b7260c,0x515);
  if (((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 0x114), (*(byte *)(iVar1 + 0x3c) & 8) == 0)) &&
     (*(int *)(iVar1 + 0xa4) != 0)) {
    if ((*(byte *)(iVar1 + 0x3c) & 8) == 0) {
      uVar5 = *(uint *)(iVar1 + 0xa0);
    }
    else {
      uVar5 = 0;
    }
    if (((*(byte *)(*(int *)(iVar2 + 0x114) + 0x3c) & 8) == 0) &&
       (uVar5 < *(uint *)(*(int *)(iVar2 + 0x114) + 0xa4))) {
      Player_C_FormatIndexedMessage(0x177);
      return 0;
    }
  }
  lua_tonumber();
  uVar3 = TheTruncateItCalls();
  lua_tonumber();
  uVar5 = TheTruncateItCalls();
  if ((uVar5 != 0) && (uVar5 < uVar3)) {
    uVar5 = uVar3;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar4 = 0;
  while (iVar2 != *(int *)((int)&DAT_00807028 + uVar4)) {
    uVar4 = uVar4 + 4;
    if (0xb < uVar4) {
      return 0;
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0xffffffff;
  CDataStore_AppendU32(0x256);
  CDataStore_Append8_SendIgnoredGuid(local_c,local_8);
  CDataStore_Append8_SendIgnoredGuid(local_20[3],local_10);
  CDataStore_AppendU32_SendChat(uVar3);
  CDataStore_AppendU32_SendChat(uVar5);
  CDataStore_AppendU32_SendChat(iVar2);
  local_20[2] = 0;
  TheSendFanIn();
  GameUI_ClearItemLockAndSignal();
  if (local_20[0] == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
  return 0;
}

