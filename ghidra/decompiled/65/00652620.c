
int * __fastcall
REQUEST_Alloc(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            )

{
  int *piVar1;
  DWORD DVar2;
  int *piVar3;
  
  if ((param_3 == 0) && (param_5 == 0)) {
    SErr_SetCachedError(0x57);
    return (int *)0x0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x44,s___AUREQUEST___0086669c,0xfffffffe,8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    REQUEST_ClearHeader();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  piVar1[2] = param_11;
  piVar1[3] = param_1;
  piVar1[4] = param_2;
  if (*(int *)(param_1 + 300) == 0) {
    param_2 = (param_2 >> 1) + *(int *)(param_1 + 0x134);
  }
  piVar1[5] = param_2;
  DVar2 = GetTickCount();
  piVar1[7] = param_10;
  piVar1[6] = DVar2 + param_9;
  piVar1[8] = param_3;
  piVar1[10] = param_5;
  piVar1[9] = param_4;
  piVar1[0xb] = param_6;
  piVar1[0xd] = param_8;
  piVar1[0xc] = param_7;
  piVar1[0xe] = param_12;
  piVar1[0x10] = param_14;
  if (param_7 != 0) {
    *(int *)(param_7 + 0x4c) = *(int *)(param_7 + 0x4c) + 1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  if (*piVar1 != 0) {
    piVar3 = (int *)REQUEST_LinkRawNext(0xffffffff);
    *piVar3 = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  *piVar1 = (int)DAT_00c53fb4;
  piVar1[1] = *(int *)((int)DAT_00c53fb4 + 4);
  *(int **)((int)DAT_00c53fb4 + 4) = piVar1;
  DAT_00c53fb4 = piVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  if ((param_13 != 0) && (DAT_00c53f7c != (HANDLE)0x0)) {
    SetEvent(DAT_00c53f7c);
  }
  return piVar1;
}

