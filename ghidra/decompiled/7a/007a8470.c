
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileObjectCacheNode_Destroy_AUSoundFileObjectCacheNo(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  DAT_00cf569c = &PTR_FUN_0081d780;
  while (uVar3 = DAT_00cf56cc, (DAT_00cf56cc & 1) == 0) {
    if (DAT_00cf56cc == 0) goto LAB_007a84a6;
    SoundFileCache_UnlinkLinkPair();
    SMem3_FreeLockedAlways1(uVar3,s___AUSoundFileObjectCacheNode___0087d4e8,0xfffffffe,0);
  }
LAB_007a84dd:
  if (DAT_00cf56c8 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar2 = (int *)((int)&DAT_00cf56c8 + (uVar3 - *(int *)(DAT_00cf56c8 + 4)));
    }
    else {
      piVar2 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar2 = DAT_00cf56c8;
    *(uint *)(DAT_00cf56c8 + 4) = DAT_00cf56cc;
    DAT_00cf56c8 = 0;
    DAT_00cf56cc = 0;
  }
  DAT_00cf569c = &PTR_FUN_0081d790;
  _DAT_00cf56ac = 0;
  while (((DAT_00cf56a8 & 1) == 0 && (DAT_00cf56a8 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(DAT_00cf56a8);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  if (DAT_00cf56b4 != 0) {
    uVar3 = 0;
    do {
      TSExplicitList_SoundFileObjectCacheNode_UnlinkWhileLinked();
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00cf56b4);
  }
  TSExplicitList_SoundFileObjectCacheNode_FreeArray();
  while (((DAT_00cf56a8 & 1) == 0 && (DAT_00cf56a8 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(DAT_00cf56a8);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  SoundFileObjectCacheNode_UnlinkNode();
  return;
LAB_007a84a6:
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    piVar2 = (int *)(DAT_00cf56c4 + uVar3);
    if (*piVar2 != 0) {
      piVar1 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
      *piVar1 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00cf56cc;
    }
  }
  goto LAB_007a84dd;
}

