
int __thiscall SoundFileDataCacheBlock_VectorDeletingDtor(int param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if ((param_2 & 2) != 0) {
    iVar6 = *(int *)(param_1 + -4);
    iVar1 = param_1 + -4;
    if (-1 < iVar6 + -1) {
      piVar5 = (int *)(iVar6 * 0x1028 + param_1 + 0x20);
      do {
        piVar4 = piVar5 + -0x40a;
        if (piVar5[-0x40a] != 0) {
          piVar3 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
          *piVar3 = *piVar4;
          *(int *)(*piVar4 + 4) = piVar5[-0x409];
          *piVar4 = 0;
          piVar5[-0x409] = 0;
        }
        SoundFileDataCacheBlock_UnlinkNode();
        SoundFileDataCacheBlock_UnlinkNode();
        iVar6 = iVar6 + -1;
        piVar5 = piVar4;
      } while (iVar6 != 0);
    }
    if (((param_2 & 1) != 0) && (iVar1 != 0)) {
      SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
    }
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  piVar5 = (int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x24);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  SoundFileDataCacheBlock_UnlinkNode();
  piVar5 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar4 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
    *piVar4 = *piVar5;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

