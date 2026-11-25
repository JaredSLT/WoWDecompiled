
void __fastcall SoundFileObjectCache_DrainNodes(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  param_1[4] = 0;
  while ((uVar4 = param_1[3], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(uVar4);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  uVar4 = 0;
  if (param_1[6] != 0) {
    iVar5 = 0;
    do {
      while ((uVar2 = *(uint *)(iVar5 + param_1[7] + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        (**(code **)*param_1)(uVar2);
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar4 < (uint)param_1[6]);
  }
  while ((uVar4 = param_1[0xc], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    SoundFileObjectCacheNode_UnlinkNode();
    piVar1 = (int *)(uVar4 + 4);
    if (*(int *)(uVar4 + 4) != 0) {
      piVar3 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
      *piVar3 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar4 + 8);
      *piVar1 = 0;
      *(undefined4 *)(uVar4 + 8) = 0;
    }
    SMem3_FreeLockedAlways1(uVar4,s___AUSoundFileObjectCacheNode___0087d4e8,0xfffffffe,0);
  }
  return;
}

