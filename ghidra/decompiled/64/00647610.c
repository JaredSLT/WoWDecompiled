
void __fastcall ASYNCREAD_Enqueue(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  Import_EnterCriticalSection();
  SThread_CreateStoreHandleOnce();
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x18,s___AVASYNCREAD___00865bc8,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
    piVar3 = (int *)&DAT_00c52304;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar4 = piVar3;
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00c52304;
  piVar3[1] = *(int *)((int)DAT_00c52304 + 4);
  *(int **)((int)DAT_00c52304 + 4) = piVar4;
  DAT_00c52304 = piVar3;
  piVar4[3] = param_2;
  piVar4[2] = param_1;
  piVar4[4] = param_3;
  piVar4[5] = param_4;
  Import_SetEvent_2();
  Import_LeaveCriticalSection_3();
  return;
}

