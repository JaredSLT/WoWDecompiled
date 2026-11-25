
undefined8 __fastcall CasDec64_ReturnNew(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar2 = (int)*param_1;
  iVar4 = *(int *)((int)param_1 + 4);
  do {
    iVar5 = iVar2 + -1;
    iVar3 = iVar4 - (uint)(iVar2 == 0);
    LOCK();
    lVar1 = *param_1;
    bVar6 = CONCAT44(iVar4,iVar2) == lVar1;
    if (bVar6) {
      *param_1 = CONCAT44(iVar3,iVar5);
    }
    else {
      iVar4 = (int)((ulonglong)lVar1 >> 0x20);
      iVar2 = (int)lVar1;
    }
    UNLOCK();
  } while (!bVar6);
  return CONCAT44(iVar3,iVar5);
}

