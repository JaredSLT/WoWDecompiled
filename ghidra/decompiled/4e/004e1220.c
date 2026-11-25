
undefined4 GetQuestLogRequiredMoney(void)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0;
  iStack_14 = 0;
  iVar1 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_18,0,0,0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) < 0)) {
    iStack_14 = -*(int *)(iVar1 + 0x28);
    lua_pushnumber((double)iStack_14);
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

