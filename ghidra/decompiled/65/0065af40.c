
void __fastcall LockedAdd64Carry(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + uVar2;
  UNLOCK();
  LOCK();
  param_1[1] = param_1[1] + uVar3 + (uint)CARRY4(uVar1,uVar2);
  UNLOCK();
  return;
}

