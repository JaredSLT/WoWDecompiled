
void __fastcall WowConnection_Close(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  SSync_LockedDec();
  if (DAT_00c2a3b4 != 0) {
    NetObj_Unlink62cThenOneByteWake(param_1);
    RetPop4_21(param_1);
  }
  if (-1 < *(int *)(param_1 + 4)) {
    BitsetC2a378_ClearAfterOrdinal3(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x94,0);
  }
  WowConnection_FreeQueues();
  Import_DeleteCriticalSection_8();
  piVar5 = (int *)(param_1 + 0xe8);
  while ((piVar4 = *(int **)(param_1 + 0xec), ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)WowConnection_AbsRelLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  if (*piVar5 != 0) {
    piVar4 = (int *)WowConnection_AbsRelLink(0xffffffff);
    *piVar4 = *piVar5;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0xec);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  piVar5 = (int *)(param_1 + 0xcc);
  while ((piVar4 = *(int **)(param_1 + 0xd0), ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)WowConnection_AbsRelLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0xd0);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0xd0);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  piVar5 = (int *)(param_1 + 0xc0);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0xc4);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0xc4);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  Import_DeleteCriticalSection_8();
  Import_DeleteCriticalSection_8();
  return;
}

