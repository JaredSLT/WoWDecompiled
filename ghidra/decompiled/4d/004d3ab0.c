
undefined4 __fastcall AbandonSkill(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__AbandonSkill_index__00849ed4);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < DAT_00b731b8) &&
     (puVar1 = *(undefined4 **)(DAT_00b7318c + (iVar2 - 1U) * 4), puVar1 != (undefined4 *)0x0)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x202);
    CDataStore_AppendU32(*puVar1);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return 0;
}

