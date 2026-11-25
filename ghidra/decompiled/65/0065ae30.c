
void __fastcall CasAdd64(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = *param_1;
  uVar5 = param_1[1];
  do {
    LOCK();
    lVar1 = *(longlong *)param_1;
    bVar6 = CONCAT44(uVar5,uVar4) == lVar1;
    if (bVar6) {
      *(longlong *)param_1 = CONCAT44(uVar5 + uVar3 + (uint)CARRY4(uVar4,uVar2),uVar4 + uVar2);
    }
    else {
      uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar4 = (uint)lVar1;
    }
    UNLOCK();
  } while (!bVar6);
  return;
}

