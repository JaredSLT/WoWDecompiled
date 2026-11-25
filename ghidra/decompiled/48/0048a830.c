
undefined4 __fastcall PromoteByName(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PromoteByName__name___00842804);
  }
  else {
    uVar5 = 0x7f7fffff;
    uVar4 = 0;
    uVar3 = 2;
    lua_tostring_Index2adr(2,0,0x7f7fffff);
    lVar2 = Player_C_FindGroupMemberByName(uVar3,uVar4,uVar5);
    if (lVar2 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x78);
      CDataStore_Append8_SendIgnoredGuid(lVar2);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
        return 0;
      }
    }
  }
  return 0;
}

