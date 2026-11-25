
void __fastcall OsNet_NETCONN_DestroyTcp(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_008023e0;
  while ((uVar1 = param_1[0x1c], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    if ((*(int *)(uVar1 + 0x2c) != 0) && (*(int *)(uVar1 + 0x30) != 0)) {
      SMem3_FreeLockedAlways1(*(int *)(uVar1 + 0x30),s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x174,0);
    }
    if (*(int *)(uVar1 + 0x34) != 0) {
      Import_SetEvent_2();
    }
    OsNet_OUTPUT_Unlink();
    SMem3_FreeLockedAlways1(uVar1,s___AUOUTPUT_OsNet___00834b6c,0xfffffffe,0);
  }
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,4);
  piVar5 = param_1 + 0x1b;
  while ((piVar4 = (int *)param_1[0x1c], ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)OsNet_OUTPUT_LinkPtr(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    uVar1 = param_1[0x1c];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar5 + 4) = param_1[0x1c];
    *piVar5 = 0;
    param_1[0x1c] = 0;
  }
  *param_1 = &PTR_FUN_00802344;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  piVar5 = param_1 + 2;
  iVar2 = *piVar5;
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

