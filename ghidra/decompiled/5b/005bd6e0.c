
void __thiscall NetObj_Link62cThenTcpNoDelay(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  Import_EnterCriticalSection();
  if (param_2 == 0) {
    iVar2 = param_1 + 0x62c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x628) + param_2;
  }
  if (*(int *)(iVar2 + 4) == 0) {
    if (param_2 == 0) {
      piVar3 = (int *)(param_1 + 0x62c);
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x628) + param_2);
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 0x62c);
    *piVar3 = iVar2;
    piVar3[1] = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = param_2;
    *(int **)(param_1 + 0x62c) = piVar3;
    Socket_SetTcpNoDelayAndWake(param_2);
  }
  Import_LeaveCriticalSection_3();
  return;
}

