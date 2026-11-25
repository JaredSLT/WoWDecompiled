
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_PTR_FUN_00811818_DAT_00ceab3c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ceab40 = -0x22222223;
  DAT_00ceab48 = 0xceab45;
  _DAT_00ceab50 = 0;
  DAT_00ceab54 = 0;
  DAT_00ceab58 = 0;
  _DAT_00ceab5c = 0;
  DAT_00ceab3c = &PTR_FUN_00811818;
  _DAT_00ceab4c = 0;
  uVar3 = 0xceab45;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ceab40 + uVar3);
    piVar2 = (int *)(DAT_00ceab40 + uVar3);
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
      uVar3 = DAT_00ceab48;
    }
  }
  DAT_00ceab48 = 0xceab45;
  DAT_00ceab40 = 0xc;
  DAT_00ceab44 = &DAT_00ceab44;
  DAT_00ceab60 = 0xffffffff;
  return;
}

