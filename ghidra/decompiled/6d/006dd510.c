
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_PTR_FUN_00811828_DAT_00ceab80(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ceab84 = -0x22222223;
  DAT_00ceab8c = 0xceab89;
  _DAT_00ceab94 = 0;
  DAT_00ceab98 = 0;
  DAT_00ceab9c = 0;
  _DAT_00ceaba0 = 0;
  DAT_00ceab80 = &PTR_FUN_00811828;
  _DAT_00ceab90 = 0;
  uVar3 = 0xceab89;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ceab84 + uVar3);
    piVar2 = (int *)(DAT_00ceab84 + uVar3);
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
      uVar3 = DAT_00ceab8c;
    }
  }
  DAT_00ceab8c = 0xceab89;
  DAT_00ceab84 = 0xc;
  DAT_00ceab88 = &DAT_00ceab88;
  DAT_00ceaba4 = 0xffffffff;
  return;
}

