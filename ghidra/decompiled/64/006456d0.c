
int __thiscall
SMem3_ReallocLockedPlus8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = 3;
  do {
    if (param_3 + 8U <= (uint)(1 << ((byte)uVar2 & 0x1f))) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  if (uVar2 == 0x20) {
    SMem3_CrashDialogAndExit(param_5);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
  if (*(int *)(param_1 + 0x424) != 0) {
    iVar1 = SMem3_CheckHeaderOrCrash(param_2 + -8,param_4,param_5);
    if (iVar1 != 0) {
      iVar1 = SMem3_ResizeCommittedSpan(param_2 + -8,uVar2,param_3);
      goto LAB_00645760;
    }
  }
  iVar1 = 0;
LAB_00645760:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 8;
}

