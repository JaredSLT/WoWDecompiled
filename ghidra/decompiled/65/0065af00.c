
void __fastcall LockedAddSigned32To64_TwoLock(uint *param_1,uint param_2)

{
  uint uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  LOCK();
  param_1[1] = (param_1[1] - (uint)(0x7fffffff < param_2)) + (uint)CARRY4(uVar1,param_2);
  UNLOCK();
  return;
}

