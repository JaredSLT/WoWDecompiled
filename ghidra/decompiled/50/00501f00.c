
undefined4 Lua_PushChooseQuestRewardFirstEmptySlot(void)

{
  uint uVar1;
  
  uVar1 = ChooseQuestReward_FirstEmptySlot();
  lua_pushnumber((double)uVar1);
  return 1;
}

