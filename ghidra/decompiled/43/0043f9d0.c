
void __fastcall OsNet_NETSELSOCKPTR_Destroy_AUNETSELSOCKPTROsNet(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_008022d0;
  while ((uVar6 = param_1[0xc], (uVar6 & 1) == 0 && (uVar6 != 0))) {
    NETSELSOCKPTR_UnlinkNode();
    NETSELSOCKPTR_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar6,s___AUNETSELSOCKPTR_OsNet___00834a34,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar6 = param_1[0xc], (uVar6 & 1) == 0 && (uVar6 != 0))) {
    piVar5 = (int *)(param_1[10] + uVar6);
    if (*piVar5 != 0) {
      piVar4 = (int *)NETSELSOCKPTR_PrevLink(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar2 = *piVar1;
  uVar6 = 0;
  if (iVar2 != 0) {
    uVar3 = param_1[0xc];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_008022e0;
  param_1[4] = 0;
  while ((uVar3 = param_1[3], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    NETSELSOCKPTR_LinkAtOffset(uVar3);
    NETSELSOCKPTR_UnlinkNode();
  }
  if (param_1[6] != 0) {
    do {
      NETSELSOCKPTR_DrainLinks();
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[6]);
  }
  TSExplicitList_NETSELSOCKPTR_FreeBuckets();
  while ((uVar6 = param_1[3], (uVar6 & 1) == 0 && (uVar6 != 0))) {
    NETSELSOCKPTR_LinkAtOffset(uVar6);
    NETSELSOCKPTR_UnlinkNode();
  }
  NETSELSOCKPTR_UnlinkNode();
  return;
}

