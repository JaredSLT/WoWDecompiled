
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00bdcc38_Unlink_DAT_00bdcc44(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00bdcc3c = -0x22222223;
  DAT_00bdcc44 = 0xbdcc41;
  _DAT_00bdcc4c = 0;
  DAT_00bdcc50 = 0;
  DAT_00bdcc54 = 0;
  _DAT_00bdcc58 = 0;
  DAT_00bdcc38 = &PTR_FUN_00807b94;
  DAT_00bdcc48 = 0;
  uVar3 = 0xbdcc41;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00bdcc3c + uVar3);
    piVar2 = (int *)(DAT_00bdcc3c + uVar3);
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
      uVar3 = DAT_00bdcc44;
    }
  }
  DAT_00bdcc44 = 0xbdcc41;
  DAT_00bdcc3c = 0xc;
  DAT_00bdcc40 = &DAT_00bdcc40;
  DAT_00bdcc5c = 0xffffffff;
  return;
}

