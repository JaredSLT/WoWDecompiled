
undefined4 Crt_CloseLk_CloseHandle(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  iVar1 = Crt_get_osfhandle(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = Crt_get_osfhandle(2);
      iVar2 = Crt_get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00742856;
    }
    hObject = (HANDLE)Crt_get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00742858;
    }
  }
LAB_00742856:
  DVar4 = 0;
LAB_00742858:
  Crt_free_osfhnd(param_1);
  *(undefined1 *)((&DAT_00cf7500)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 == 0) {
    uVar5 = 0;
  }
  else {
    Crt_DosMapErr(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

