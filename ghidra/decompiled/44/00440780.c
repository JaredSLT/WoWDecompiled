
undefined4 * __thiscall OsNet_ResolveTaggedLink_2(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  int *piVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  
  *param_1 = &PTR_FUN_00802544;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x49);
  iVar4 = 8;
  do {
    lpCriticalSection = lpCriticalSection + -1;
    DeleteCriticalSection(lpCriticalSection);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_c = 8;
  piVar5 = param_1 + 0x19;
  do {
    while ((uVar1 = piVar5[-1], (uVar1 & 1) == 0 && (uVar1 != 0))) {
      piVar3 = (int *)(piVar5[-3] + uVar1);
      if (*piVar3 != 0) {
        piVar2 = (int *)OsNet_ResolveTaggedLink(0xffffffff);
        *piVar2 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    piVar3 = piVar5 + -2;
    if (piVar5[-2] != 0) {
      piVar2 = (int *)OsNet_ResolveTaggedLink(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar5[-1];
      *piVar3 = 0;
      piVar5[-1] = 0;
    }
    local_c = local_c + -1;
    piVar5 = piVar5 + -3;
  } while (local_c != 0);
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

