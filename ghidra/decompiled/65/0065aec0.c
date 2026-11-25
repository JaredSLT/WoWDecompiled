
undefined8 __fastcall LockedCompareExchange64(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)((int)param_3 + 4);
  uVar2 = (undefined4)*param_3;
  LOCK();
  lVar1 = *param_1;
  if (*param_3 == lVar1) {
    *param_1 = *param_2;
  }
  else {
    uVar3 = (undefined4)((ulonglong)lVar1 >> 0x20);
    uVar2 = (undefined4)lVar1;
  }
  UNLOCK();
  return CONCAT44(uVar3,uVar2);
}

