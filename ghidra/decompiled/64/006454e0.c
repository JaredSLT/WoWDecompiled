
void __fastcall SMem3_InitLockedHeap(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  undefined4 *puVar4;
  _OSVERSIONINFOA local_98;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10b);
  InitializeCriticalSection(lpCriticalSection);
  EnterCriticalSection(lpCriticalSection);
  if (param_1[0x109] == 0) {
    puVar4 = param_1 + 0x103;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    uVar3 = 0;
    do {
      Clear3_StoreArgAt0c(uVar3);
      uVar3 = extraout_EDX + 1;
    } while (uVar3 < 0x20);
    do {
      iVar2 = StorePtrTargetZero();
    } while (iVar2 != 1);
    param_1[2] = 0xc;
    *param_1 = 0x1000;
    param_1[1] = 0xfff;
    local_98.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_98);
    if ((BVar1 == 0) || (local_98.dwPlatformId != 2)) {
      param_1[0x10a] = 0;
    }
    else {
      param_1[0x10a] = 0x100000;
    }
    param_1[0x109] = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}

