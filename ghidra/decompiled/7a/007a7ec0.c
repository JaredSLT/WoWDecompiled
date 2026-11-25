
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileDataCacheBlock_InitListOffsetC(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf56fc = -0x22222223;
  DAT_00cf5704 = 0xcf5701;
  _DAT_00cf570c = 0;
  DAT_00cf5710 = 0;
  DAT_00cf5714 = 0;
  _DAT_00cf5718 = 0;
  _DAT_00cf56f8 = &PTR_FUN_0081d770;
  _DAT_00cf5708 = 0;
  uVar3 = 0xcf5701;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf56fc + uVar3);
    piVar2 = (int *)(DAT_00cf56fc + uVar3);
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00cf5704;
    }
  }
  DAT_00cf5704 = 0xcf5701;
  DAT_00cf56fc = 0xc;
  DAT_00cf5700 = &DAT_00cf5700;
  DAT_00cf571c = 0xffffffff;
  return;
}

