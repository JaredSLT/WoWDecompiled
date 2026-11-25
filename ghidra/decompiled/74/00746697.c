
undefined4 Crt_set_osfhnd(uint param_1,HANDLE param_2)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00cf7600) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if (*(int *)((&DAT_00cf7500)[(int)param_1 >> 5] + iVar2) == -1) {
      if (DAT_0082f268 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_007466f0;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_007466f0:
      *(HANDLE *)((&DAT_00cf7500)[(int)param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)Crt_ErrnoPtr();
  *puVar1 = 9;
  puVar1 = (undefined4 *)Crt_DosErrnoPtr();
  *puVar1 = 0;
  return 0xffffffff;
}

