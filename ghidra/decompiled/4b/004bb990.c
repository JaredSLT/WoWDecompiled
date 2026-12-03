
undefined4 __fastcall SetRaidSubgroup(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [5];
  
  aiStack_24[4] = param_1;
  iVar2 = lua_isnumber();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__SetRaidSubgroup_index__su_008474e8);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar4 = iVar3 - 1;
  if (7 < uVar4) {
    luaL_error(aiStack_24[4],s_Usage__SetRaidSubgroup_index__su_008474e8);
    return 0;
  }
  if (DAT_00b713e0 <= iVar2 - 1U) {
    return 0;
  }
  puVar1 = (undefined4 *)(&DAT_00b712a8)[iVar2 - 1U];
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar1[2] == uVar4) {
    return 0;
  }
  aiStack_24[3] = 0;
  aiStack_24[4] = 0;
  aiStack_24[4] = NameCache_GetOrQuery(*puVar1,puVar1[1],aiStack_24 + 3,0,0,0);
  if (aiStack_24[4] == 0) {
    return 0;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0xffffffff;
  CDataStore_AppendU32(0x27e);
  Store_Store_AppendBytesOrInvalidParam(aiStack_24[4]);
  CDataStore_AppendU8(uVar4);
  aiStack_24[2] = 0;
  TheSendFanIn();
  if (aiStack_24[0] == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_007ff9e8)(&uStack_2c,&uStack_28,aiStack_24);
  return 0;
}

