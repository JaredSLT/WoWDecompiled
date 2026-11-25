
uint Crt_open_osfhandle_FileType(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((param_2 & 8) != 0) {
    bVar4 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar4 = bVar4 | 0x80;
  }
  if ((param_2 & 0x80) != 0) {
    bVar4 = bVar4 | 0x10;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    Crt_DosMapErr(DVar1);
  }
  else {
    if (DVar1 == 2) {
      bVar4 = bVar4 | 0x40;
    }
    else if (DVar1 == 3) {
      bVar4 = bVar4 | 8;
    }
    uVar2 = Crt_alloc_osfhnd();
    if (uVar2 != 0xffffffff) {
      Crt_set_osfhnd(uVar2,param_1);
      *(byte *)((&DAT_00cf7500)[(int)uVar2 >> 5] + 4 + (uVar2 & 0x1f) * 0x24) = bVar4 | 1;
      CRT_unlock_fhandle(uVar2);
      return uVar2;
    }
    puVar3 = (undefined4 *)Crt_ErrnoPtr();
    *puVar3 = 0x18;
    puVar3 = (undefined4 *)Crt_DosErrnoPtr();
    *puVar3 = 0;
  }
  return 0xffffffff;
}

