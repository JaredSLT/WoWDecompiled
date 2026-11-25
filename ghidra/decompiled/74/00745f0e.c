
void * Crt_wfullpath(void *param_1,short *param_2,uint param_3)

{
  short *psVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  DWORD DVar5;
  void *pvVar6;
  
  psVar1 = param_2;
  pvVar6 = param_1;
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    pvVar2 = param_1;
    if (param_1 == (void *)0x0) {
      pvVar2 = _malloc(0x208);
      if (pvVar2 == (void *)0x0) {
        puVar3 = (undefined4 *)Crt_ErrnoPtr();
        *puVar3 = 0xc;
        return (void *)0x0;
      }
      param_3 = 0x104;
    }
    uVar4 = (*(code *)PTR_FUN_00882490)(psVar1,param_3,pvVar2,&param_1);
    if (uVar4 < param_3) {
      if (uVar4 != 0) {
        return pvVar2;
      }
      if (pvVar6 == (void *)0x0) {
        Crt_FreeSbhOrHeap(pvVar2);
      }
      DVar5 = GetLastError();
      Crt_DosMapErr(DVar5);
    }
    else {
      if (pvVar6 == (void *)0x0) {
        Crt_FreeSbhOrHeap(pvVar2);
      }
      puVar3 = (undefined4 *)Crt_ErrnoPtr();
      *puVar3 = 0x22;
    }
    return (void *)0x0;
  }
  pvVar6 = (void *)Crt_wgetcwd(param_1,param_3);
  return pvVar6;
}

