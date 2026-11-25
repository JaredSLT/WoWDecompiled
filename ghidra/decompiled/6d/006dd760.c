
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_PTR_FUN_00811838_DAT_00ceabec(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ceabf0 = -0x22222223;
  DAT_00ceabf8 = 0xceabf5;
  _DAT_00ceac00 = 0;
  DAT_00ceac04 = 0;
  DAT_00ceac08 = 0;
  _DAT_00ceac0c = 0;
  DAT_00ceabfc = 0;
  uVar3 = 0xceabf5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ceabf0 + uVar3);
    piVar2 = (int *)(DAT_00ceabf0 + uVar3);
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
      uVar3 = DAT_00ceabf8;
    }
  }
  DAT_00ceabf8 = 0xceabf5;
  DAT_00ceabf0 = 0xc;
  DAT_00ceabf4 = &DAT_00ceabf4;
  DAT_00ceac10 = 0xffffffff;
  DAT_00ceabec = &PTR_FUN_00811838;
  return;
}

