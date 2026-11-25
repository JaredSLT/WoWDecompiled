
byte SFile_NestedArchiveModeFlags(void)

{
  byte bVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  bVar1 = (DAT_00866534 & 1) != 0;
  if ((DAT_00866534 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((DAT_00866534 == 0) && (((DAT_00c53fe0 & 1) != 0 || (DAT_00c53fe0 == 0)))) {
    bVar1 = bVar1 | 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return bVar1;
}

