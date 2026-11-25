
void __fastcall LockedCmpXchg8bSameValue(longlong *param_1)

{
  undefined4 unaff_EBX;
  
  LOCK();
  if (CONCAT44(param_1,unaff_EBX) == *param_1) {
    *param_1 = CONCAT44(param_1,unaff_EBX);
  }
  UNLOCK();
  return;
}

