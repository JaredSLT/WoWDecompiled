
void __fastcall CasAddSigned32To64(uint *param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  do {
    LOCK();
    lVar1 = *(longlong *)param_1;
    bVar4 = CONCAT44(uVar3,uVar2) == lVar1;
    if (bVar4) {
      *(longlong *)param_1 =
           CONCAT44((uVar3 - (0x7fffffff < param_2)) + (uint)CARRY4(uVar2,param_2),uVar2 + param_2);
    }
    else {
      uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)lVar1;
    }
    UNLOCK();
  } while (!bVar4);
  return;
}

