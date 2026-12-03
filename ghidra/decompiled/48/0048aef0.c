
undefined4 Lua_SendStore82CStringOrMsg132(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (((iVar1 != 0) && (pcVar2 = (char *)lua_tostring_Index2adr(), pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x82);
    uVar3 = lua_tostring_Index2adr();
    Store_Store_AppendBytesOrInvalidParam(uVar3);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] == -1) {
      return 0;
    }
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    return 0;
  }
  Player_C_FormatIndexedMessage(0x132);
  return 0;
}

