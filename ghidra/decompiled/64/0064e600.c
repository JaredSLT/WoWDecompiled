
void SErr_LinkNodeUnderLock(int param_1)

{
  uint uVar1;
  HANDLE hHeap;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  SErr_InitOnceAndEnter();
  dwBytes = 0xc;
  dwFlags = 4;
  hHeap = GetProcessHeap();
  piVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar3 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar3 = &DAT_00c53d04;
  }
  iVar6 = *piVar3;
  if (iVar6 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar6;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)&DAT_00c53d04;
  piVar3[1] = (int)DAT_00c53d08;
  if ((((uint)DAT_00c53d08 & 1) == 0) && (DAT_00c53d08 != (int *)0x0)) {
    iVar6 = DAT_00c53d00;
    if (DAT_00c53d00 < 0) {
      iVar6 = (int)&DAT_00c53d04 - *(int *)(DAT_00c53d04 + 4);
    }
    puVar5 = (undefined4 *)((int)DAT_00c53d08 + iVar6);
  }
  else {
    puVar5 = (undefined4 *)((uint)DAT_00c53d08 & 0xfffffffe);
  }
  *puVar5 = piVar3;
  DAT_00c53d08 = piVar2;
  piVar2[2] = param_1;
  Import_LeaveCriticalSection_2();
  return;
}

