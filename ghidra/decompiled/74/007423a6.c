
int Crt_flushall_CountOrEof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  Crt_LockSlotLazyInit(2);
  iVar3 = 0;
  if (0 < DAT_00cf7280) {
    do {
      iVar1 = *(int *)(DAT_00cf6264 + iVar3 * 4);
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc) & 0x83) != 0)) {
        Crt_lock_file2(iVar3,iVar1);
        iVar1 = *(int *)(DAT_00cf6264 + iVar3 * 4);
        if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = Crt_fflush_lk_Commit40(iVar1);
            if (iVar1 != -1) {
              iVar2 = iVar2 + 1;
            }
          }
          else if ((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) {
            iVar1 = Crt_fflush_lk_Commit40(iVar1);
            if (iVar1 == -1) {
              iVar4 = -1;
            }
          }
        }
        CRT_unlock_file2(iVar3,*(undefined4 *)(DAT_00cf6264 + iVar3 * 4));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00cf7280);
  }
  Crt_SetLocale_LeaveLock(2);
  if (param_1 != 1) {
    iVar2 = iVar4;
  }
  return iVar2;
}

