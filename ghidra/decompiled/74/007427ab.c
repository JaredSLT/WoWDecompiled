
undefined4 Crt_Close_LockedFd(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((param_1 < DAT_00cf7600) &&
     ((*(byte *)((&DAT_00cf7500)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    Crt_lock_fhandle(param_1);
    uVar1 = Crt_CloseLk_CloseHandle(param_1);
    CRT_unlock_fhandle(param_1);
    return uVar1;
  }
  puVar2 = (undefined4 *)Crt_ErrnoPtr();
  *puVar2 = 9;
  puVar2 = (undefined4 *)Crt_DosErrnoPtr();
  *puVar2 = 0;
  return 0xffffffff;
}

