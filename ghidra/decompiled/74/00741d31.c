
int Crt_fcloseall_FromStdio3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = thunk_Crt_flushall_CountOrEof();
  if (DAT_00883958 == '\0') {
    return iVar1;
  }
  iVar3 = 0;
  Crt_LockSlotLazyInit(2);
  iVar1 = 3;
  if (3 < DAT_00cf7280) {
    do {
      iVar4 = iVar1 * 4;
      iVar2 = *(int *)(iVar4 + DAT_00cf6264);
      if (iVar2 != 0) {
        if (((*(byte *)(iVar2 + 0xc) & 0x83) != 0) && (iVar2 = Crt_fclose(iVar2), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar1) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar4 + DAT_00cf6264) + 0x20));
          Crt_FreeSbhOrHeap(*(undefined4 *)(iVar4 + DAT_00cf6264));
          *(undefined4 *)(iVar4 + DAT_00cf6264) = 0;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00cf7280);
  }
  Crt_SetLocale_LeaveLock(2);
  return iVar3;
}

