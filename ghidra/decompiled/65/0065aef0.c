
void __fastcall LockedDec64_TwoLock(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + -1;
  UNLOCK();
  LOCK();
  param_1[1] = param_1[1] - (uint)(iVar1 == 0);
  UNLOCK();
  return;
}

