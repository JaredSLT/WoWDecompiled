
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ITEMPORTRAIT_InitGlobalHash_c0ce30(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c0ce34 = -0x22222223;
  DAT_00c0ce3c = 0xc0ce39;
  _DAT_00c0ce44 = 0;
  DAT_00c0ce48 = 0;
  DAT_00c0ce4c = 0;
  _DAT_00c0ce50 = 0;
  DAT_00c0ce30 = &PTR_FUN_00808dd4;
  _DAT_00c0ce40 = 0;
  uVar3 = 0xc0ce39;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c0ce34 + uVar3);
    piVar2 = (int *)(DAT_00c0ce34 + uVar3);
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
      uVar3 = DAT_00c0ce3c;
    }
  }
  DAT_00c0ce3c = 0xc0ce39;
  DAT_00c0ce34 = 0xc;
  DAT_00c0ce38 = &DAT_00c0ce38;
  DAT_00c0ce54 = 0xffffffff;
  return;
}

