
int __thiscall SMem3_LockedAllocReturnPlus8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 3;
  do {
    if (param_2 + 8U <= (uint)(1 << ((byte)uVar2 & 0x1f))) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  if (uVar2 == 0x20) {
    SMem3_CrashDialogAndExit(param_4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
  if (*(int *)(param_1 + 0x424) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SMem3_AllocSizeClassOrVirtual(uVar2,param_2,1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
  if (iVar1 == 0) {
    SMem3_CrashDialogAndExit(param_4);
  }
  return iVar1 + 8;
}

