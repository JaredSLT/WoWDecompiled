
undefined4 Crt_chdrive_SetCurDirA(uint param_1)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar2 = param_1;
  if (((int)param_1 < 1) || (0x1f < (int)param_1)) {
    puVar5 = (undefined4 *)Crt_ErrnoPtr();
    *puVar5 = 0xd;
    puVar5 = (undefined4 *)Crt_DosErrnoPtr();
    *puVar5 = 0xf;
    uVar6 = 0xffffffff;
  }
  else {
    Crt_LockSlotLazyInit(0xc);
    uVar1 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11(0x3a,(char)iVar2 + '@');
    param_1 = CONCAT22((short)uVar1,(undefined2)param_1) & 0xff00ffff;
    BVar3 = SetCurrentDirectoryA((LPCSTR)&param_1);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      Crt_DosMapErr(DVar4);
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    Crt_SetLocale_LeaveLock(0xc);
  }
  return uVar6;
}

