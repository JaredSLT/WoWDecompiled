
undefined4 BREAKCMD_Register(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUBREAKCMD___00867118,0xfffffffe,8);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar1 = (int *)&DAT_00c5a390;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar3 = piVar1;
  }
  if (*piVar1 != 0) {
    piVar2 = (int *)BREAKCMD_ResolveLinkPtr(0xffffffff);
    *piVar2 = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  *piVar1 = (int)DAT_00c5a390;
  piVar1[1] = *(int *)((int)DAT_00c5a390 + 4);
  *(int **)((int)DAT_00c5a390 + 4) = piVar3;
  DAT_00c5a390 = piVar1;
  piVar3[2] = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return 1;
}

