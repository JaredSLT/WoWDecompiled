
void __fastcall CharComponent_ReleaseModelAndCaches(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1[0x61] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    param_1[0x61] = 0;
  }
  if (param_1[0xe] != 0) {
    M2Model_Release();
    param_1[0xe] = 0;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar3;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar3 = 10;
  do {
    CharComponent_ReleaseSevenCacheAndPair();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 5;
  do {
    CharComponent_ReleaseSevenCachePtrs();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar3;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

