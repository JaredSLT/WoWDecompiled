
int Crt_signal_StoreHandlerOrErrno16(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  BOOL BVar7;
  DWORD DVar8;
  DWORD *pDVar9;
  undefined4 *puVar10;
  
  if ((param_2 != 4) && (param_2 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      Crt_LockSlotLazyInit(1);
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_00883ae0 == 0)) {
        BVar7 = SetConsoleCtrlHandler(Crt_InvokeSigintOrSigbreak,1);
        if (BVar7 != 1) {
          DVar8 = GetLastError();
          pDVar9 = (DWORD *)Crt_DosErrnoPtr();
          *pDVar9 = DVar8;
          Crt_SetLocale_LeaveLock(1);
          goto LAB_0040c19a;
        }
        DAT_00883ae0 = 1;
      }
      iVar3 = DAT_00883adc;
      iVar2 = DAT_00883ad8;
      iVar1 = DAT_00883ad4;
      iVar4 = DAT_00883ad0;
      if (param_1 == 2) {
        DAT_00883ad0 = param_2;
        param_2 = iVar4;
      }
      else if (param_1 == 0xf) {
        DAT_00883adc = param_2;
        param_2 = iVar3;
      }
      else if (param_1 == 0x15) {
        DAT_00883ad4 = param_2;
        param_2 = iVar1;
      }
      else if (param_1 == 0x16) {
        DAT_00883ad8 = param_2;
        param_2 = iVar2;
      }
      Crt_SetLocale_LeaveLock(1);
      return param_2;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      iVar4 = Crt_GetOrAllocPerThreadData();
      if (*(undefined **)(iVar4 + 0x50) == &DAT_0082f2a0) {
        pvVar5 = _malloc(DAT_0082f320);
        *(void **)(iVar4 + 0x50) = pvVar5;
        if (pvVar5 == (void *)0x0) goto LAB_0040c19a;
        Crt_memmove(pvVar5,&DAT_0082f2a0,DAT_0082f320);
      }
      uVar6 = FindStride0c_DAT_0082f324_Or0(param_1,*(undefined4 *)(iVar4 + 0x50));
      if (uVar6 != 0) {
        iVar1 = *(int *)(uVar6 + 8);
        do {
          if (*(int *)(uVar6 + 4) != param_1) {
            return iVar1;
          }
          *(int *)(uVar6 + 8) = param_2;
          uVar6 = uVar6 + 0xc;
        } while (uVar6 < (uint)(*(int *)(iVar4 + 0x50) + DAT_0082f324 * 0xc));
        return iVar1;
      }
    }
  }
LAB_0040c19a:
  puVar10 = (undefined4 *)Crt_ErrnoPtr();
  *puVar10 = 0x16;
  return -1;
}

