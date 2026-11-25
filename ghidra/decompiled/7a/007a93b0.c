
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileDataCache_DrainThenReleaseGlobals(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  while (((DAT_00cf56dc & 1) == 0 && (DAT_00cf56dc != 0))) {
    iVar3 = *(int *)(DAT_00cf56d4 + DAT_00cf56dc);
    piVar2 = (int *)(DAT_00cf56d4 + DAT_00cf56dc);
    if (iVar3 != 0) {
      uVar4 = piVar2[1];
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        *(int *)((int)piVar2 + (uVar4 - *(int *)(iVar3 + 4))) = iVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      else {
        *(int *)(uVar4 & 0xfffffffe) = iVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
    }
  }
  _DAT_00cf56ac = 0;
  while (((DAT_00cf56a8 & 1) == 0 && (DAT_00cf56a8 != 0))) {
    SoundFileObjectCacheNode_NodeFromOffset(DAT_00cf56a8);
    SoundFileObjectCacheNode_UnlinkNode();
  }
  uVar4 = 0;
  if (DAT_00cf56b4 != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + 8 + DAT_00cf56b8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00cf569c)(uVar1);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < DAT_00cf56b4);
  }
  if (DAT_00cf56e4 != 0) {
    SoundFileObject_FreeSlotArray();
    _DAT_00cf56e0 = 0;
    DAT_00cf56e4 = 0;
    DAT_00cf56e8 = 0;
  }
  SoundFileDataCache_ReleaseGlobals();
  return;
}

