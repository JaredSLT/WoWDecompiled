
void Unit_C_EndLootThenInsertMoveFlag(undefined4 param_1,undefined4 param_2)

{
  Unit_C_EndLocalAndReleaseLoot(1,0);
  PlayerMove_InsertEventFlagIfParam2Zero(param_1,param_2);
  return;
}

