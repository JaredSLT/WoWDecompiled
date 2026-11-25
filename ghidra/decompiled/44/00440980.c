
undefined4 * __thiscall OsNet_EnqueueNetConnect_2(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_00802548;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  piVar1 = param_1 + 2;
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar4 = (int *)(param_1[1] + uVar2);
    if (*piVar4 != 0) {
      piVar3 = (int *)OsNet_EnqueueNetConnect_PrevLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)OsNet_EnqueueNetConnect_PrevLink(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

