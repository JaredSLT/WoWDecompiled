
bool EventReg_ObserverKeyExists(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = EventReg_FindOrAllocObserverKey(param_1,0);
  return iVar1 != 0;
}

