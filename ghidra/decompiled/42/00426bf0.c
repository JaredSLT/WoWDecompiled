
void EventReg_FindKeyThenMatchNode8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = EventReg_FindOrAllocObserverKey(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  ListAt30_Return1_IfNode8Matches(param_2);
  return;
}

