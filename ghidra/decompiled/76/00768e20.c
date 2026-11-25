
void __fastcall CLayoutFrame_DetachFrameNodes(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  CLayoutFrame_ReleaseAnchors();
  uVar4 = *(uint *)(param_1 + 0x34);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(uVar4 + 4)) {
    CLayoutFrame_DropAnchorMatchingPoint(param_1,0);
  }
  while ((uVar4 = *(uint *)(param_1 + 0x34), (uVar4 & 1) == 0 && (uVar4 != 0))) {
    CLayoutFrame_UnlinkFrameNode();
    CLayoutFrame_UnlinkFrameNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUFRAMENODE_CLayoutFrame___00878540,0xfffffffe,0);
  }
  if (param_1 == 0) {
    piVar2 = &DAT_00cf0bf0;
  }
  else {
    piVar2 = (int *)(DAT_00cf0bec + param_1);
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    uVar4 = piVar2[1];
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar4 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  return;
}

