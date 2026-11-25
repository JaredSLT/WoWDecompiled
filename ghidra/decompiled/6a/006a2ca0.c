
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DrainList_Then_DAT_00ca8040_Self_PTR_FUN_00810998(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ca803c = -0x22222223;
  DAT_00ca8044 = 0xca8041;
  _DAT_00ca804c = 0;
  DAT_00ca8050 = 0;
  DAT_00ca8054 = 0;
  _DAT_00ca8058 = 0;
  _DAT_00ca8038 = &PTR_FUN_00810998;
  DAT_00ca8048 = 0;
  uVar3 = 0xca8041;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ca803c + uVar3);
    piVar2 = (int *)(DAT_00ca803c + uVar3);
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
      uVar3 = DAT_00ca8044;
    }
  }
  DAT_00ca8044 = 0xca8041;
  DAT_00ca803c = 0x10;
  DAT_00ca8040 = &DAT_00ca8040;
  DAT_00ca805c = 0xffffffff;
  return;
}

