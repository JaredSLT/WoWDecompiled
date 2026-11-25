
void __fastcall CMapObj_UnlinkSlotLists(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  while ((uVar2 = *(uint *)(param_1 + 0x68), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    TSExplicitList_LinkAt_OrSentinel_DAT_00c7cb48(uVar2);
    SpliceOut_ZeroLinkPair();
  }
  SpliceOut_ZeroLinkPair();
  iVar4 = 4;
  iVar5 = param_1 + 0x60;
  do {
    while ((uVar2 = *(uint *)(iVar5 + -4), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      TSExplicitList_LinkAt_OrSentinel_StrideMinus0xc(uVar2);
      Code_568b3185_4();
    }
    piVar1 = (int *)(iVar5 + -8);
    if (*(int *)(iVar5 + -8) != 0) {
      piVar3 = (int *)TSLink_ResolvePrev_Mask1_DAT_00c7cb14(0xffffffff);
      *piVar3 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar5 + -4);
      *piVar1 = 0;
      *(undefined4 *)(iVar5 + -4) = 0;
    }
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 + -0xc;
  } while (iVar4 != 0);
  piVar1 = (int *)(param_1 + 0x28);
  while ((uVar2 = *(uint *)(param_1 + 0x2c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    TSExplicitList_CMapObjDef_ResolveLink(uVar2);
    CMapObjDef_UnlinkNodeIfLinked();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)RelLinkNext_SlotHead80(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x2c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x1c);
  while ((uVar2 = *(uint *)(param_1 + 0x20), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    TSExplicitList_CMapDoodadDef_ResolveLink(uVar2);
    CMapDoodadDef_UnlinkNodeIfLinked();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)RelLinkNext_Off16c(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x20);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = (int *)(param_1 + 0x10);
  while ((uVar2 = *(uint *)(param_1 + 0x14), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    TSExplicitList_LinkAt_OrSentinel_DAT_00c7cae0(uVar2);
    Code_568b3185_5();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)RelLinkNext_OffD4(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x14);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  while (((*(uint *)(param_1 + 8) & 1) == 0 && (*(uint *)(param_1 + 8) != 0))) {
    CameraClip_UnlinkCollideNode();
  }
  CameraClip_UnlinkCollideNode();
  return;
}

