
void __fastcall CModelRecordOwner_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_008043e8;
  param_1[9] = &PTR_FUN_008043b8;
  EvtInput_LatchIfArgLe1();
  DAT_00b4b2bc = 0;
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00b4b344 + uVar4) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    *(undefined4 *)((int)&DAT_00b4b344 + uVar4) = 0;
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  BFSNODE_FreeListsAndRects();
  while ((uVar4 = param_1[199], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    M2Model_ReleaseAndUnlink();
    SMem3_FreeLockedAlways1(uVar4,s___AUCModelRecord___0083dcd0,0xfffffffe,0);
  }
  while ((uVar4 = param_1[0xca], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    M2Model_ReleaseAndUnlink();
    SMem3_FreeLockedAlways1(uVar4,s___AUCModelRecord___0083dcd0,0xfffffffe,0);
  }
  while ((uVar4 = param_1[0xcd], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    M2Model_ReleaseAndUnlink();
    SMem3_FreeLockedAlways1(uVar4,s___AUCModelRecord___0083dcd0,0xfffffffe,0);
  }
  iVar2 = param_1[0x196e];
  if (iVar2 != 0) {
    Camera_Destroy();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  param_1[0x196e] = 0;
  if (DAT_00b4b350 != (undefined4 *)0x0) {
    (**(code **)*DAT_00b4b350)(1);
  }
  if (DAT_00b4b39c != (undefined4 *)0x0) {
    (**(code **)*DAT_00b4b39c)(1);
  }
  CGxDevice_VtableBcClearSevenBlocks();
  while (((param_1[0xcd] & 1) == 0 && (param_1[0xcd] != 0))) {
    CModelRecord_UnlinkNode();
  }
  CModelRecord_UnlinkNode();
  piVar1 = param_1 + 0xc9;
  while (((param_1[0xca] & 1) == 0 && (param_1[0xca] != 0))) {
    CModelRecord_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)CModelRecord_LinkByteOrOffset(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xca];
    *piVar1 = 0;
    param_1[0xca] = 0;
  }
  while (((param_1[199] & 1) == 0 && (param_1[199] != 0))) {
    CModelRecord_UnlinkNode();
  }
  CModelRecord_UnlinkNode();
  CSimpleFrame_DestroyMembers();
  return;
}

