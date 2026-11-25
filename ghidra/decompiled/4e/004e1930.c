
undefined4 Lua_StoreWatch_bb70a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  iVar2 = DAT_00bb7480;
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar2 = QuestLog_IdIfSlotClear();
  }
  if (iVar2 != 0) {
    Store_DAT_00bb70a0_Slot_If_DAT_00bb7488_Under5();
  }
  return 0;
}

