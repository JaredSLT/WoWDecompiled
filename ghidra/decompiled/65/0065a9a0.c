
void StormLog_FlushOpenSlots(void)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar2;
  
  uVar2 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)&DAT_00c5a098;
  do {
    EnterCriticalSection(lpCriticalSection);
    for (iVar1 = *(int *)((int)&DAT_00c5a158 + uVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 0x10c) != -1) {
        StormLog_FlushBuffer();
      }
    }
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = uVar2 + 4;
    lpCriticalSection = lpCriticalSection + 1;
  } while (uVar2 < 0x10);
  return;
}

