
undefined4 Crt_get_osfhandle(uint param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < DAT_00cf7600) &&
     ((*(byte *)((&DAT_00cf7500)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00cf7500)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  puVar1 = (undefined4 *)Crt_ErrnoPtr();
  *puVar1 = 9;
  puVar1 = (undefined4 *)Crt_DosErrnoPtr();
  *puVar1 = 0;
  return 0xffffffff;
}

