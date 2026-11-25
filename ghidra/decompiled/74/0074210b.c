
int Crt_Strcoll_CompareStringOrStrcmp(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (DAT_00883b04 != 0) {
    InterlockedIncrement(&DAT_00cf7290);
    bVar3 = DAT_00cf728c == 0;
    if (!bVar3) {
      InterlockedDecrement(&DAT_00cf7290);
      Crt_LockSlotLazyInit(0x13);
    }
    if (DAT_00883b04 != 0) {
      iVar1 = Crt_CompareStringA(DAT_00883b04,0x1000,param_1,0xffffffff,param_2,0xffffffff,DAT_00883b1c);
      if (iVar1 == 0) {
        if (bVar3) {
          InterlockedDecrement(&DAT_00cf7290);
        }
        else {
          Crt_SetLocale_LeaveLock(0x13);
        }
        puVar2 = (undefined4 *)Crt_ErrnoPtr();
        *puVar2 = 0x16;
        return 0x7fffffff;
      }
      if (bVar3) {
        InterlockedDecrement(&DAT_00cf7290);
      }
      else {
        Crt_SetLocale_LeaveLock(0x13);
      }
      return iVar1 + -2;
    }
    if (bVar3) {
      InterlockedDecrement(&DAT_00cf7290);
    }
    else {
      Crt_SetLocale_LeaveLock(0x13);
    }
  }
  iVar1 = _strcmp(param_1,param_2);
  return iVar1;
}

