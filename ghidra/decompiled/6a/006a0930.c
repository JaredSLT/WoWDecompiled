
int __fastcall WEntity_AllocZeroFieldsLinkByArg(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_c;
  int local_8;
  
  iVar4 = DAT_00ca7e24;
  local_8 = 0;
  iVar2 = CObjectHeapList_LockedAllocOrError57(&local_8);
  iVar1 = local_8;
  iVar6 = 0;
  if (iVar2 != 0) {
    if ((*(char *)(iVar4 + 4) == '\0') && (local_8 != 0)) {
      WENTITY_CtorZeroFields();
    }
    *(undefined4 *)(iVar1 + 4) = local_c;
    iVar6 = iVar1;
  }
  if (param_1 != 0) {
    if (iVar6 == 0) {
      piVar5 = (int *)&DAT_00ca7d6c;
    }
    else {
      piVar5 = (int *)(DAT_00ca7d68 + iVar6);
    }
    if (*piVar5 != 0) {
      piVar3 = (int *)RelLinkNext_OffFc(0xffffffff);
      *piVar3 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    *piVar5 = (int)&DAT_00ca7d6c;
    piVar5[1] = DAT_00ca7d70;
    if (((DAT_00ca7d70 & 1) == 0) && (DAT_00ca7d70 != 0)) {
      iVar4 = DAT_00ca7d68;
      if (DAT_00ca7d68 < 0) {
        iVar4 = (int)&DAT_00ca7d6c - *(int *)((int)DAT_00ca7d6c + 4);
      }
      *(int **)(DAT_00ca7d70 + iVar4) = piVar5;
      DAT_00ca7d70 = iVar6;
      return iVar6;
    }
    *(int **)(DAT_00ca7d70 & 0xfffffffe) = piVar5;
    DAT_00ca7d70 = iVar6;
    return iVar6;
  }
  if (iVar6 == 0) {
    piVar5 = (int *)&DAT_00ca7d6c;
  }
  else {
    piVar5 = (int *)(DAT_00ca7d68 + iVar6);
  }
  if (*piVar5 != 0) {
    piVar3 = (int *)RelLinkNext_OffFc(0xffffffff);
    *piVar3 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  *piVar5 = (int)DAT_00ca7d6c;
  piVar5[1] = *(int *)((int)DAT_00ca7d6c + 4);
  *(int *)((int)DAT_00ca7d6c + 4) = iVar6;
  DAT_00ca7d6c = piVar5;
  return iVar6;
}

