
void __fastcall LockedInc64_TwoLock(uint *param_1)

{
  uint uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  LOCK();
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
  UNLOCK();
  return;
}

