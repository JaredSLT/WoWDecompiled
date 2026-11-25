
int Alloc_Stride50Grid_RelinkHead(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_c;
  int local_8;
  
  iVar1 = DAT_00ca7e1c;
  local_8 = 0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  iVar6 = local_8;
  if (iVar3 == 0) {
    iVar6 = 0;
    piVar5 = (int *)&DAT_00ca7d48;
  }
  else {
    if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != 0)) {
      SentinelCap14_CtorOr4Stride50Grid();
    }
    *(undefined4 *)(iVar6 + 4) = local_c;
    piVar5 = (int *)(DAT_00ca7d44 + iVar6);
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    uVar2 = piVar5[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  *piVar5 = (int)DAT_00ca7d48;
  piVar5[1] = *(int *)((int)DAT_00ca7d48 + 4);
  *(int *)((int)DAT_00ca7d48 + 4) = iVar6;
  DAT_00ca7d48 = piVar5;
  return iVar6;
}

