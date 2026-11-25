
uint __thiscall SoundFileObjectCacheNode_Acquire(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    local_8 = SMem3_AllocThenZeroIfFlag8(0x1c,s___AUSoundFileObjectCacheNode___0087d4e8,0xfffffffe,8);
    if (local_8 == 0) {
      local_8 = 0;
      piVar6 = param_2 + 1;
    }
    else {
      *(undefined4 *)(local_8 + 4) = 0;
      *(undefined4 *)(local_8 + 8) = 0;
      *(undefined4 *)(local_8 + 0xc) = 0;
      *(undefined4 *)(local_8 + 0x10) = 0;
      piVar6 = (int *)(*param_2 + local_8);
    }
    if (*piVar6 != 0) {
      piVar3 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
      *piVar3 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
    *piVar6 = (int)(param_2 + 1);
    piVar6[1] = param_2[2];
    puVar4 = (undefined4 *)SoundFileObjectCacheNode_ResolveLink(*param_2);
    *puVar4 = piVar6;
    param_2[2] = local_8;
    return local_8;
  }
  piVar6 = (int *)(*param_2 + uVar1);
  if (*(int *)(*param_2 + uVar1) != 0) {
    piVar3 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
    *piVar3 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  piVar3 = param_2 + 1;
  *piVar6 = (int)piVar3;
  piVar6[1] = param_2[2];
  uVar2 = param_2[2];
  iVar5 = *param_2;
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
    if (iVar5 < 0) {
      iVar5 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar2 + iVar5) = piVar6;
    param_2[2] = uVar1;
    return uVar1;
  }
  *(int **)(uVar2 & 0xfffffffe) = piVar6;
  param_2[2] = uVar1;
  return uVar1;
}

