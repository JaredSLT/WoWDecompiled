
void __fastcall CasStore64(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  lVar2 = *param_2;
  uVar3 = (undefined4)*param_1;
  uVar4 = *(undefined4 *)((int)param_1 + 4);
  do {
    LOCK();
    lVar1 = *param_1;
    bVar5 = CONCAT44(uVar4,uVar3) == lVar1;
    if (bVar5) {
      *param_1 = lVar2;
    }
    else {
      uVar4 = (undefined4)((ulonglong)lVar1 >> 0x20);
      uVar3 = (undefined4)lVar1;
    }
    UNLOCK();
  } while (!bVar5);
  return;
}

