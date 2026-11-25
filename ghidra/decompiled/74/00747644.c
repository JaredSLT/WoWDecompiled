
undefined4 Crt_commit(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (DAT_00cf7600 <= param_1) {
LAB_007476c5:
    puVar4 = (undefined4 *)Crt_ErrnoPtr();
    *puVar4 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_00cf7500)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) goto LAB_007476c5;
  Crt_lock_fhandle(param_1);
  if ((*(byte *)((&DAT_00cf7500)[(int)param_1 >> 5] + 4 + iVar5) & 1) != 0) {
    hFile = (HANDLE)Crt_get_osfhandle(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar6 = 0;
    if (DVar2 == 0) goto LAB_007476ba;
    pDVar3 = (DWORD *)Crt_DosErrnoPtr();
    *pDVar3 = DVar2;
  }
  puVar4 = (undefined4 *)Crt_ErrnoPtr();
  *puVar4 = 9;
  uVar6 = 0xffffffff;
LAB_007476ba:
  CRT_unlock_fhandle(param_1);
  return uVar6;
}

