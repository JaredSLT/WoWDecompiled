
undefined4 __fastcall InviteByName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__InviteByName__name___00842760);
  }
  else {
    uVar2 = lua_tostring_Index2adr();
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if (iVar1 != 0) {
      uVar5 = 0x7fffffff;
      uVar4 = Object_C_GetNameOrUnknown(0);
      iVar1 = SStr_CmpNI(uVar2,uVar4,uVar5);
      if (iVar1 == 0) {
        Player_C_FormatIndexedMessage(0x3b);
        return 0;
      }
    }
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x6e);
    Store_Store_AppendBytesOrInvalidParam(uVar2);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      return 0;
    }
  }
  return 0;
}

