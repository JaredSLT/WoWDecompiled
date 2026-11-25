
void EndLoot_QueueMoveFlag1_After6187a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  MoveInfo_ResetArrayPos_UnlessFlag1000(param_2,param_3,param_4,param_5,param_6);
  thunk_CPlayerMoveEvent_QueueType0Eor0FFlag1(param_1,1);
  Unit_C_EndLootThenInsertMoveFlag(param_1,1);
  return;
}

