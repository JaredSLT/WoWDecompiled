
void __thiscall Unit_C_EndLootThenQueueMove10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  Unit_C_EndLocalAndReleaseLoot(1,1);
  CPlayerMoveEvent_QueueType10At1c(param_2,param_3);
  iVar1 = (**(code **)(*param_1 + 0xa4))();
  if (iVar1 == 3) {
    Unit_C_IfPlayerForwardEd430(0);
  }
  return;
}

