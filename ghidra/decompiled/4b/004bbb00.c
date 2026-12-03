
undefined4 __fastcall SwapRaidSubgroup(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int aiStack_2c [7];
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__SwapRaidSubgroup_index1__i_00847510);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b713e0) {
    puVar3 = (undefined4 *)(&DAT_00b712a8)[iVar1 - 1U];
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (iVar2 - 1U < DAT_00b713e0) {
    puVar4 = (undefined4 *)(&DAT_00b712a8)[iVar2 - 1U];
  }
  else {
    puVar4 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar3[2] == puVar4[2]) {
    return 0;
  }
  aiStack_2c[5] = 0;
  aiStack_2c[6] = 0;
  aiStack_2c[6] = NameCache_GetOrQuery(*puVar3,puVar3[1],aiStack_2c + 5,0,0,0);
  aiStack_2c[3] = 0;
  aiStack_2c[4] = 0;
  iVar1 = NameCache_GetOrQuery(*puVar4,puVar4[1],aiStack_2c + 3,0,0,0);
  if (aiStack_2c[6] == 0) {
    return 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0xffffffff;
  CDataStore_AppendU32(0x280);
  Store_Store_AppendBytesOrInvalidParam(aiStack_2c[6]);
  Store_Store_AppendBytesOrInvalidParam(iVar1);
  aiStack_2c[2] = 0;
  TheSendFanIn();
  if (aiStack_2c[0] == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_007ff9e8)(&uStack_34,&uStack_30,aiStack_2c);
  return 0;
}

