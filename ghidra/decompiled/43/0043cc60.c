
void __fastcall OsNet_ExtraList_DeleteCritDtor(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_00802378;
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,4);
  piVar1 = param_1 + 0x1e;
  while ((uVar2 = param_1[0x1f], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar5 = (int *)(param_1[0x1d] + uVar2);
    if (*piVar5 != 0) {
      piVar4 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar5 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
    *piVar5 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x1f];
    *piVar1 = 0;
    param_1[0x1f] = 0;
  }
  iVar3 = param_1[0x1b];
  piVar1 = param_1 + 0x1b;
  if (iVar3 != 0) {
    uVar2 = param_1[0x1c];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x1c];
    *piVar1 = 0;
    param_1[0x1c] = 0;
  }
  *param_1 = &PTR_FUN_00802344;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  iVar3 = param_1[2];
  piVar1 = param_1 + 2;
  if (iVar3 != 0) {
    uVar2 = param_1[3];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      *(int *)(uVar2 & 0xfffffffe) = iVar3;
      *(undefined4 *)(*piVar1 + 4) = param_1[3];
      *piVar1 = 0;
      param_1[3] = 0;
      return;
    }
    *(int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4))) = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  return;
}

