
undefined4 GetQuestLogSelection(void)

{
  int iVar1;
  
  iVar1 = SelectedQuest_FindLogIndex();
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

