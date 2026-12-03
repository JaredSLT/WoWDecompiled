
undefined4 __fastcall GuildRosterSetOfficerNote(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      if (iVar1 - 1U < DAT_00b73118) {
        iVar1 = *(int *)(DAT_00b72704 + (iVar1 - 1U) * 4);
      }
      else {
        iVar1 = 0;
      }
      iVar2 = lua_tostring_Index2adr();
      if ((iVar1 != 0) && (iVar2 != 0)) {
        uVar5 = 0x7fffffff;
        iVar4 = iVar2;
        uVar3 = ChatLine_FilterProfanityThenPlusCe(iVar2,0x7fffffff);
        iVar4 = SStr_CmpN(uVar3,iVar4,uVar5);
        if (iVar4 != 0) {
          local_18 = 0;
          local_14 = 0;
          local_10[0] = 0;
          local_10[1] = 0;
          local_10[2] = 0xffffffff;
          CDataStore_AppendU32(0x235);
          Store_Store_AppendBytesOrInvalidParam(iVar1 + 8);
          Store_Store_AppendBytesOrInvalidParam(iVar2);
          local_10[2] = 0;
          TheSendFanIn();
          if (local_10[0] != -1) {
            (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
          }
        }
      }
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__GuildRosterSetOfficerNote_00849b68);
  return 0;
}

