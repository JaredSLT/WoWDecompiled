
void FrameStrataMgr_DestroyNodes(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBP;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_EDI;
  int iVar7;
  
  while ((puVar6 = *(undefined4 **)(unaff_EDI + 0xcc4), ((uint)puVar6 & 1) == 0 &&
         (puVar6 != (undefined4 *)0x0))) {
    piVar4 = (int *)(*(int *)(unaff_EDI + 0xcbc) + (int)puVar6);
    if (*(int *)(*(int *)(unaff_EDI + 0xcbc) + (int)puVar6) != 0) {
      piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
      *piVar2 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    (**(code **)*puVar6)(1);
  }
  piVar4 = (int *)(unaff_EDI + 0xcd4);
  *(int **)(unaff_EBP + -4) = piVar4;
  *(undefined4 *)(unaff_EBP + -8) = 9;
  do {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x10);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          if (*(int *)(*(int *)(iVar3 + 0x14) + uVar5 * 4) != 0) {
            CFrameStrataSlot_DeletingDtor(1);
          }
          *(undefined4 *)(*(int *)(iVar3 + 0x14) + uVar5 * 4) = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
      CFrameStrataNode_FreeField8();
      SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
      piVar4 = *(int **)(unaff_EBP + -4);
    }
    iVar3 = *(int *)(unaff_EBP + -8);
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
    *(int **)(unaff_EBP + -4) = piVar4;
    *(int *)(unaff_EBP + -8) = iVar3;
  } while (iVar3 != 0);
  TSExplicitList_SIMPLEFONT_ResetAndUnlinkVisit();
  CGxDevice_ReleaseShaderIfLiveTwice();
  iVar3 = *(int *)(unaff_EBP + -0xc);
  CSimpleTop_SwapDeviceCopyState(0);
  EvtHandler_RemoveForTls_3();
  Fastcall_ReleaseAndDeleteAtZero();
  DAT_00cf0bd8 = 0;
  iVar7 = 0x24;
  puVar6 = (undefined4 *)(iVar3 + 0x1100);
  do {
    FRAMEPRIORITY_ScalarDeletingDtor(0);
    puVar6[-7] = 0;
    puVar6[-6] = 0;
    puVar6[-5] = 0;
    FRAMEPRIORITY_FreeField8();
    iVar7 = iVar7 + -1;
    puVar6 = puVar6 + -7;
  } while (iVar7 != 0);
  piVar4 = (int *)(iVar3 + 0xccc);
  while (((*(uint *)(iVar3 + 0xcd0) & 1) == 0 && (*(uint *)(iVar3 + 0xcd0) != 0))) {
    CFrameStrataNode_UnlinkStored();
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar2 = *piVar4;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar3 + 0xcd0);
    *piVar4 = 0;
    *(undefined4 *)(iVar3 + 0xcd0) = 0;
  }
  piVar4 = (int *)(iVar3 + 0xcc0);
  while (((*(uint *)(iVar3 + 0xcc4) & 1) == 0 && (*(uint *)(iVar3 + 0xcc4) != 0))) {
    CFrameStrataNode_UnlinkStored();
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar2 = *piVar4;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar3 + 0xcc4);
    *piVar4 = 0;
    *(undefined4 *)(iVar3 + 0xcc4) = 0;
  }
  CLayoutFrame_Destructor();
  return;
}

