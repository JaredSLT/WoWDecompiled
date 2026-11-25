
void __fastcall OsNet_DestroyOutputInputLists(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_008024b4;
  while ((uVar2 = param_1[0x1e], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    OsNet_OUTPUT_Clear();
    SMem3_FreeLockedAlways1(uVar2,s___AUOUTPUT_OsNet___00834b6c,0xfffffffe,0);
  }
  while ((uVar2 = param_1[0x21], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    OsNet_DestroyOutputInputLists_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar2,s___AUINPUT_OsNet___00834ba0,0xfffffffe,0);
  }
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,4);
  piVar1 = param_1 + 0x20;
  while (((param_1[0x21] & 1) == 0 && (param_1[0x21] != 0))) {
    OsNet_EnqueueInput_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)OsNet_EnqueueInput_PrevLink(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x21];
    *piVar1 = 0;
    param_1[0x21] = 0;
  }
  piVar1 = param_1 + 0x1d;
  while (((param_1[0x1e] & 1) == 0 && (param_1[0x1e] != 0))) {
    OsNet_CompleteFileOutput_UnlinkNode();
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[0x1e];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x1e];
    *piVar1 = 0;
    param_1[0x1e] = 0;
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

