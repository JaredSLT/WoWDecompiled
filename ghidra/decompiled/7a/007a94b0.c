
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileDataCache_ReleaseGlobals(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  while (((DAT_00cf5698 & 1) == 0 && (DAT_00cf5698 != 0))) {
    iVar1 = *(int *)(DAT_00cf5690 + DAT_00cf5698);
    piVar2 = (int *)(DAT_00cf5690 + DAT_00cf5698);
    if (iVar1 != 0) {
      uVar5 = piVar2[1];
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar3 = (int *)((int)piVar2 + (uVar5 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
  }
  _DAT_00cf5708 = 0;
  while (((DAT_00cf5704 & 1) == 0 && (DAT_00cf5704 != 0))) {
    SoundFileDataCacheBlock_NodeFromOffset(DAT_00cf5704);
    SoundFileDataCacheBlock_UnlinkNode();
  }
  uVar5 = 0;
  if (DAT_00cf5710 != 0) {
    do {
      TSExplicitList_SoundFileDataCacheBlock_UnlinkWhileLinked();
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00cf5710);
  }
  DAT_00cf571c = 0xffffffff;
  TSExplicitList_SoundFileDataCacheBlock_FreeArray();
  _DAT_00cf570c = 0;
  DAT_00cf5710 = 0;
  DAT_00cf5714 = 0;
  if (DAT_00cf5728 != 0) {
    iVar4 = *(int *)(DAT_00cf5728 + -4);
    iVar1 = DAT_00cf5728 + -4;
    if (-1 < iVar4 + -1) {
      do {
        SoundFileDataCacheBlock_UnlinkNode();
        SoundFileDataCache_UnlinkLinkPair();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
    }
    DAT_00cf5728 = 0;
  }
  return;
}

