
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Code_53bb30a6(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cea62c = -0x22222223;
  DAT_00cea634 = 0xcea631;
  _DAT_00cea63c = 0;
  DAT_00cea640 = 0;
  DAT_00cea644 = 0;
  _DAT_00cea648 = 0;
  DAT_00cea628 = &PTR_FUN_00811720;
  _DAT_00cea638 = 0;
  uVar3 = 0xcea631;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cea62c + uVar3);
    piVar2 = (int *)(DAT_00cea62c + uVar3);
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
      uVar3 = DAT_00cea634;
    }
  }
  DAT_00cea634 = 0xcea631;
  DAT_00cea62c = 0xc;
  DAT_00cea630 = &DAT_00cea630;
  DAT_00cea64c = 0xffffffff;
  return;
}

