
undefined8 __fastcall CasInc64_ReturnNew(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  do {
    iVar5 = uVar2 + 1;
    iVar3 = uVar4 + (0xfffffffe < uVar2);
    LOCK();
    lVar1 = *(longlong *)param_1;
    bVar6 = CONCAT44(uVar4,uVar2) == lVar1;
    if (bVar6) {
      *(longlong *)param_1 = CONCAT44(iVar3,iVar5);
    }
    else {
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)lVar1;
    }
    UNLOCK();
  } while (!bVar6);
  return CONCAT44(iVar3,iVar5);
}

