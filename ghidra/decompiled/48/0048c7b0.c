
undefined4 __fastcall RandomRoll(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__RandomRoll__max___or_Rand_00842a94);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_AtoiSigned(uVar2);
  uVar2 = lua_tostring_Index2adr();
  iVar3 = SStr_AtoiSigned(uVar2);
  if (iVar1 == 0) {
    if (iVar3 == 0) {
      return 0;
    }
  }
  else if (iVar1 < 0) {
    return 0;
  }
  if (iVar3 < iVar1) {
    return 0;
  }
  if (1000000 < iVar3) {
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x1fb);
  CDataStore_AppendU32(iVar1);
  CDataStore_AppendU32(iVar3);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  return 0;
}

