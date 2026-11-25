
void EventReg_FindKeyThenAddCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EventReg_FindOrAllocObserverKey(param_1,1);
  EventReg_AddCallback(param_2,param_3);
  return;
}

