
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_DAT_00ceca60_PTR_FUN_00811904(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ceca64 = -0x22222223;
  DAT_00ceca6c = 0xceca69;
  _DAT_00ceca74 = 0;
  DAT_00ceca78 = 0;
  DAT_00ceca7c = 0;
  _DAT_00ceca80 = 0;
  DAT_00ceca60 = &PTR_FUN_00811904;
  DAT_00ceca70 = 0;
  uVar3 = 0xceca69;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ceca64 + uVar3);
    piVar2 = (int *)(DAT_00ceca64 + uVar3);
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
      uVar3 = DAT_00ceca6c;
    }
  }
  DAT_00ceca6c = 0xceca69;
  DAT_00ceca64 = 0xc;
  DAT_00ceca68 = &DAT_00ceca68;
  DAT_00ceca84 = 0xffffffff;
  return;
}

