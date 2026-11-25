
undefined4 __fastcall TakeInboxTextItem(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__TakeInboxTextItem_index__008464a8);
    return 0;
  }
  if (DAT_00b6efc8 == 0) {
    local_18[3] = DAT_00b6ef88;
    local_8 = DAT_00b6ef8c;
    if (DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      if ((((iVar2 - 1U < DAT_00b6efc0) &&
           (puVar1 = *(undefined4 **)(DAT_00b6ef54 + (iVar2 - 1U) * 4), puVar1 != (undefined4 *)0x0)
           ) && ((puVar1[0x45] != 0 || (puVar1[0x97] != 0)))) &&
         ((*(byte *)(puVar1 + 0x52) & 4) == 0)) {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x24a);
        CDataStore_Append8_SendIgnoredGuid(local_18[3],local_8);
        CDataStore_AppendU32(*puVar1);
        CDataStore_AppendU32(puVar1[0x97]);
        local_18[2] = 0;
        TheSendFanIn();
        DAT_00b6efc8 = 1;
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
    }
  }
  return 0;
}

