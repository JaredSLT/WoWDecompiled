
void __fastcall OsNet_TCPLISTEN_Destroy(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_008022c0;
  while ((uVar1 = param_1[10], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    OsNet_TCPLISTEN_CloseCritUnlink();
    SMem3_FreeLockedAlways1(uVar1,s___AUTCPACCEPT_OsNet___008349b4,0xfffffffe,0);
  }
  if (param_1[1] != -1) {
    Ordinal_3(param_1[1]);
  }
  piVar5 = param_1 + 9;
  while ((piVar4 = (int *)param_1[10], ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)OsNet_TCPLISTEN_PrevLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    uVar1 = param_1[10];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar5 + 4) = param_1[10];
    *piVar5 = 0;
    param_1[10] = 0;
  }
  iVar2 = param_1[2];
  piVar5 = param_1 + 2;
  if (iVar2 != 0) {
    uVar1 = param_1[3];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar5 + 4) = param_1[3];
    *piVar5 = 0;
    param_1[3] = 0;
  }
  return;
}

