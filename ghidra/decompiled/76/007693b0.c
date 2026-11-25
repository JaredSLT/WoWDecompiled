
void __fastcall CSimpleFrame_DestroyMembers(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_8;
  
  *param_1 = &PTR_FUN_0081c498;
  param_1[9] = &PTR_FUN_0081c46c;
  param_1[0x2b] = 3;
  CSimpleTop_UnlinkStrataSlot(param_1);
  RetPop4_39(param_1);
  param_1[0x28] = 0;
  FrameScript_DecCountRawsetiOrNilKey(0);
  if ((undefined4 *)param_1[0x2a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2a])(1);
  }
  while ((uVar2 = param_1[0x6e], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    if (*(undefined4 **)(uVar2 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar2 + 8))(1);
    }
  }
  uVar2 = param_1[0xbd];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(param_1[0xbb] + 4 + uVar2);
    piVar3 = (int *)(param_1[0xbb] + uVar2);
    piVar6 = (int *)(param_1[0xbb] + uVar2);
    uVar2 = uVar1;
    if (*piVar3 != 0) {
      piVar3 = (int *)CSimpleFrame_ResolveMemberLink(0xffffffff);
      *piVar3 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
  }
  while ((uVar2 = param_1[0xc0], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    if (*(undefined4 **)(uVar2 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar2 + 8))(1);
    }
  }
  if (param_1[0x27] != 0) {
    CSimpleFrame_UnlinkSimpleFrameNode(param_1);
  }
  iVar4 = param_1[0x6b];
  if (iVar4 != 0) {
    Field8_ReleaseThenSwapVtable();
    Field8_ReleaseThenSwapVtable();
    SMem3_FreeLockedAlways1(iVar4,s_delete_0082e1f8,0xffffffff,0);
  }
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x46);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x48);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x4a);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x4c);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x4e);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x50);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x52);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x54);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x56);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x58);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x5a);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x5c);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x5e);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x60);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0x62);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 100);
  DAT_00cf0c1c = DAT_00cf0c1c + -1;
  piVar3 = param_1 + 0xc3;
  if (*piVar3 != 0) {
    piVar6 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar6 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0xc4];
    *piVar3 = 0;
    param_1[0xc4] = 0;
  }
  piVar3 = param_1 + 0xc1;
  if (param_1[0xc1] != 0) {
    piVar6 = (int *)FrameStrataMgr_NextLinkedObject(0xffffffff);
    *piVar6 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0xc2];
    *piVar3 = 0;
    param_1[0xc2] = 0;
  }
  while (((param_1[0xc0] & 1) == 0 && (param_1[0xc0] != 0))) {
    CSimpleFrame_UnlinkChildFrameLink();
  }
  CSimpleFrame_UnlinkChildFrameLink();
  piVar3 = param_1 + 0xbc;
  while ((uVar2 = param_1[0xbd], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CSimpleFrame_MemberLinkPlusOffset(uVar2);
    CFrameStrataSlot_UnlinkNode();
  }
  if (*piVar3 != 0) {
    piVar6 = (int *)CSimpleFrame_ResolveMemberLink(0xffffffff);
    *piVar6 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0xbd];
    *piVar3 = 0;
    param_1[0xbd] = 0;
  }
  iVar4 = 5;
  do {
    CSimpleBatchedTexture_Destroy();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_8 = 5;
  puVar5 = param_1 + 0x7e;
  do {
    while ((uVar2 = puVar5[-1], (uVar2 & 1) == 0 && (uVar2 != 0))) {
      CSimpleFrame_ArgOrLinkField(uVar2);
      CSimpleFrame_UnlinkRegionLink();
    }
    piVar3 = puVar5 + -2;
    if (puVar5[-2] != 0) {
      piVar6 = (int *)CSimpleFrame_NextMemberObject(0xffffffff);
      *piVar6 = *piVar3;
      *(undefined4 *)(*piVar3 + 4) = puVar5[-1];
      *piVar3 = 0;
      puVar5[-1] = 0;
    }
    local_8 = local_8 + -1;
    puVar5 = puVar5 + -3;
  } while (local_8 != 0);
  piVar3 = param_1 + 0x6d;
  while (((param_1[0x6e] & 1) == 0 && (param_1[0x6e] != 0))) {
    CSimpleFrame_UnlinkRegionLink();
  }
  if (*piVar3 != 0) {
    piVar6 = (int *)CSimpleFrame_NextMemberObject(0xffffffff);
    *piVar6 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = param_1[0x6e];
    *piVar3 = 0;
    param_1[0x6e] = 0;
  }
  CScriptRegion_Destroy();
  return;
}

