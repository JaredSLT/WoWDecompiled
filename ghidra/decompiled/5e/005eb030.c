
void Unit_SendQuestStatus182(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = **(undefined4 **)(param_1 + 8);
  local_14 = (*(undefined4 **)(param_1 + 8))[1];
  Player_C_SendQuestStatus182(&local_18);
  return;
}

