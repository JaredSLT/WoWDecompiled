
undefined4 __fastcall GetQuestReward(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
  }
  iVar1 = Player_C_ChooseQuestReward();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_reward_choice_in_GetQues_0084eda4);
  }
  return 0;
}

