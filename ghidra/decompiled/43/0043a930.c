
void __thiscall OsNet_ListenClosedOrListen(int param_1,ushort param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_10;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x520);
  local_10 = (int *)0x0;
  EnterCriticalSection(lpCriticalSection);
  LeaveCriticalSection(lpCriticalSection);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(param_1 + 0x51c);
  if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  if ((piVar1 != (int *)0x0) &&
     ((local_10 = *(int **)((int)piVar1 + *(int *)(param_1 + 0x514) + 4), ((uint)local_10 & 1) != 0
      || (local_10 == (int *)0x0)))) {
    local_10 = (int *)0x0;
  }
  piVar3 = piVar1;
  if (piVar1 == (int *)0x0) {
LAB_0043aa1e:
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  do {
    if (piVar3[4] == (uint)param_2) {
      iVar2 = (**(code **)(*piVar3 + 4))();
      if (iVar2 == 0) {
        OsNet_TCPLISTEN_Listen(param_3);
        goto LAB_0043aa1e;
      }
      OsNet_LogWsaError(PTR_s_Listen_closed_0083483c);
    }
    piVar3 = local_10;
    if (local_10 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      EnterCriticalSection(lpCriticalSection);
      piVar3 = *(int **)(param_1 + 0x51c);
      if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
        piVar3 = (int *)0x0;
      }
      if (piVar3 != (int *)0x0) goto LAB_0043a9e2;
    }
    else {
LAB_0043a9e2:
      local_10 = *(int **)((int)piVar3 + *(int *)(param_1 + 0x514) + 4);
      if ((((uint)local_10 & 1) != 0) || (local_10 == (int *)0x0)) {
        local_10 = (int *)0x0;
      }
    }
    if (piVar3 == piVar1) goto LAB_0043aa1e;
    if (piVar3 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  } while( true );
}

