
undefined4 __fastcall ShowBattlefieldList(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ShowBattlefieldList_index_00845da8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if (uVar2 < 3) {
    piVar3 = &DAT_00b6e9d0 + uVar2 * 8;
    if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && (*(int *)(&DAT_00b6e9d4 + uVar2 * 0x20) == 1))
    {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x23c);
      CDataStore_AppendU32(*piVar3);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
  }
  return 0;
}

