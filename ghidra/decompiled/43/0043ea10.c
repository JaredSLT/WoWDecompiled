
undefined4 __thiscall
OsNet_EnqueueInput(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x2c,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x13a8,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar3 = piVar2;
  }
  piVar3[4] = param_2;
  piVar3[5] = param_3;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  piVar3[8] = param_6;
  piVar3[9] = param_5;
  piVar3[10] = param_4;
  EnterCriticalSection(lpCriticalSection);
  if (param_1[0x1b] == -1) {
    LeaveCriticalSection(lpCriticalSection);
    OsNet_EnqueueInput_UnlinkNode();
    if (*piVar3 != 0) {
      piVar2 = (int *)OsNet_EnqueueInput_PrevLink(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar3,s_delete_0082e1f8,0xffffffff,0);
    return 0;
  }
  if (*piVar3 != 0) {
    piVar2 = (int *)OsNet_EnqueueInput_PrevLink(0xffffffff);
    *piVar2 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  iVar1 = param_1[0x20];
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar3;
  param_1[0x20] = (int)piVar3;
  (**(code **)(*param_1 + 0x14))();
  LeaveCriticalSection(lpCriticalSection);
  (**(code **)(*param_1 + 0x2c))(piVar3);
  return 1;
}

