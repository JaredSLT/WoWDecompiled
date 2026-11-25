
void __thiscall OsNet_CompleteFileOutput(int *param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(param_2 + 0x18) = 2;
  *(undefined4 *)(param_2 + 0x20) = param_3;
  while( true ) {
    piVar1 = (int *)param_1[0x1e];
    if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) goto LAB_0043e7f9;
    if (piVar1[8] != 2) break;
    if (*piVar1 != 0) {
      piVar3 = (int *)OsNet_OUTPUT_LinkPtr(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    iVar2 = param_1[0x1b];
    LeaveCriticalSection(lpCriticalSection);
    iVar4 = 0;
    if (iVar2 != -1) {
      iVar4 = OsNet_SeqlockFn_CallWithRecord(piVar1[0xc],piVar1[10],piVar1[4],piVar1[5],piVar1[9],4);
    }
    if ((piVar1[0xb] != 0) && (piVar1[0xc] != 0)) {
      SMem3_FreeLockedAlways1(piVar1[0xc],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x174,0);
    }
    if (piVar1[0xd] != 0) {
      Import_SetEvent_2();
    }
    OsNet_CompleteFileOutput_UnlinkNode();
    OsNet_CompleteFileOutput_UnlinkNode();
    SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
    if (iVar4 == 0) {
      (**(code **)(*param_1 + 0x24))();
      return;
    }
    EnterCriticalSection(lpCriticalSection);
  }
  if (piVar1[8] == 0) {
    (**(code **)(*param_1 + 0x28))(piVar1);
    return;
  }
LAB_0043e7f9:
  LeaveCriticalSection(lpCriticalSection);
  return;
}

