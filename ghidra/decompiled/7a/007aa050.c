
undefined4 * __thiscall SoundFileCache_DeletingDtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0081d780;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    SoundFileCache_UnlinkLinkPair();
    SMem3_FreeLockedAlways1(uVar2,s___AUSoundFileObjectCacheNode___0087d4e8,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(uVar2);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_0081d790;
  SoundFileObjectCache_DrainBucketLinks(1);
  TSExplicitList_SoundFileObjectCacheNode_FreeArray();
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(uVar2);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  SoundFileObjectCacheNode_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

