
void __fastcall CSimpleTop_DtorClearStrataLinks(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_c;
  
  *param_1 = &PTR_FUN_0081c380;
  while ((puVar5 = (undefined4 *)param_1[0x334], ((uint)puVar5 & 1) == 0 &&
         (puVar5 != (undefined4 *)0x0))) {
    piVar3 = (int *)(param_1[0x332] + (int)puVar5);
    if (*(int *)(param_1[0x332] + (int)puVar5) != 0) {
      piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    (**(code **)*puVar5)(1);
  }
  while ((puVar5 = (undefined4 *)param_1[0x331], ((uint)puVar5 & 1) == 0 &&
         (puVar5 != (undefined4 *)0x0))) {
    piVar3 = (int *)(param_1[0x32f] + (int)puVar5);
    if (*(int *)(param_1[0x32f] + (int)puVar5) != 0) {
      piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    (**(code **)*puVar5)(1);
  }
  piVar3 = param_1 + 0x335;
  local_c = 9;
  do {
    iVar6 = *piVar3;
    if (iVar6 != 0) {
      uVar1 = *(uint *)(iVar6 + 0x10);
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          if (*(int *)(*(int *)(iVar6 + 0x14) + uVar4 * 4) != 0) {
            CFrameStrataSlot_DeletingDtor(1);
          }
          *(undefined4 *)(*(int *)(iVar6 + 0x14) + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
      CFrameStrataNode_FreeField8();
      SMem3_FreeLockedAlways1(iVar6,s_delete_0082e1f8,0xffffffff,0);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  TSExplicitList_SIMPLEFONT_ResetAndUnlinkVisit();
  CGxDevice_ReleaseShaderIfLiveTwice();
  CSimpleTop_SwapDeviceCopyState(0);
  EvtHandler_RemoveForTls_3();
  Fastcall_ReleaseAndDeleteAtZero();
  DAT_00cf0bd8 = 0;
  iVar6 = 0x24;
  puVar5 = param_1 + 0x440;
  do {
    FRAMEPRIORITY_ScalarDeletingDtor(0);
    puVar5[-7] = 0;
    puVar5[-6] = 0;
    puVar5[-5] = 0;
    FRAMEPRIORITY_FreeField8();
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + -7;
  } while (iVar6 != 0);
  piVar3 = param_1 + 0x333;
  while (((param_1[0x334] & 1) == 0 && (param_1[0x334] != 0))) {
    CFrameStrataNode_UnlinkStored();
  }
  if (*piVar3 != 0) {
    piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar2 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0x334];
    *piVar3 = 0;
    param_1[0x334] = 0;
  }
  piVar3 = param_1 + 0x330;
  while (((param_1[0x331] & 1) == 0 && (param_1[0x331] != 0))) {
    CFrameStrataNode_UnlinkStored();
  }
  if (*piVar3 != 0) {
    piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar2 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0x331];
    *piVar3 = 0;
    param_1[0x331] = 0;
  }
  CLayoutFrame_Destructor();
  return;
}

