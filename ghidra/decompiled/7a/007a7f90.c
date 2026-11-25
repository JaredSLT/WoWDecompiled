
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SoundFileDataCacheBlock_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00cf56f8 = &PTR_FUN_0081d770;
  _DAT_00cf5708 = 0;
  while (((DAT_00cf5704 & 1) == 0 && (DAT_00cf5704 != 0))) {
    SoundFileDataCacheBlock_NodeFromOffset(DAT_00cf5704);
    SoundFileDataCacheBlock_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00cf5704;
  if (DAT_00cf5710 != 0) {
    do {
      iVar1 = iVar5 + DAT_00cf5714;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        SoundFileDataCacheBlock_NodeFromOffset(uVar2);
        SoundFileDataCacheBlock_UnlinkNode();
        uVar3 = DAT_00cf5704;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00cf5710);
  }
  uVar6 = 0;
  if (DAT_00cf5710 != 0) {
    do {
      TSExplicitList_SoundFileDataCacheBlock_UnlinkAllThenHead();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00cf5704;
    } while (uVar6 < DAT_00cf5710);
  }
  if (DAT_00cf5714 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf5714,s___AV__TSExplicitList_USoundFileD_0087d4a0,0xfffffffe,0);
    uVar3 = DAT_00cf5704;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00cf56fc + uVar3);
    piVar4 = (int *)(DAT_00cf56fc + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00cf5704;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00cf5704;
      }
    }
  }
  if (DAT_00cf5700 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00cf5700 + (uVar3 - *(int *)(DAT_00cf5700 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00cf5700;
    *(uint *)(DAT_00cf5700 + 4) = DAT_00cf5704;
    DAT_00cf5700 = 0;
    DAT_00cf5704 = 0;
  }
  return;
}

