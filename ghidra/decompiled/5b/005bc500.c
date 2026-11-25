
void __fastcall Grunt_DestroyWaitUnlinkFree(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0080a7dc;
  param_1[1] = &PTR_FUN_0080a7d8;
  param_1[0xd] = &PTR_FUN_0080a7d4;
  GruntTimerEvt_WaitThenUnlink28();
  WowConn_WakeReleaseClear194();
  param_1[0x5f] = &PTR_FUN_007ff9e4;
  if (param_1[0x62] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(param_1 + 0x60,param_1 + 0x61,param_1 + 0x62);
  }
  Import_DeleteCriticalSection_8();
  GruntTimerEvt_UnlinkListAndCloseHandles();
  iVar2 = param_1[0x10];
  piVar1 = param_1 + 0x10;
  if (iVar2 != 0) {
    uVar3 = param_1[0x11];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x11];
    *piVar1 = 0;
    param_1[0x11] = 0;
  }
  piVar1 = param_1 + 0xb;
  while ((uVar3 = param_1[0xc], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    piVar5 = (int *)(param_1[10] + uVar3);
    if (*piVar5 != 0) {
      piVar4 = (int *)Grunt_ReapPending_LinkNext(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar2 = *piVar1;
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
  Import_DeleteCriticalSection_8();
  *param_1 = &PTR_FUN_008090b4;
  return;
}

