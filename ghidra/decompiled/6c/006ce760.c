
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DAT_00ce9a00_ResetList_Vtable115c4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ce9a00 = -0x22222223;
  DAT_00ce9a08 = 0xce9a05;
  _DAT_00ce9a10 = 0;
  DAT_00ce9a14 = 0;
  DAT_00ce9a18 = 0;
  _DAT_00ce9a1c = 0;
  DAT_00ce99fc = &PTR_FUN_008115c4;
  _DAT_00ce9a0c = 0;
  uVar3 = 0xce9a05;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ce9a00 + uVar3);
    piVar2 = (int *)(DAT_00ce9a00 + uVar3);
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
      uVar3 = DAT_00ce9a08;
    }
  }
  DAT_00ce9a08 = 0xce9a05;
  DAT_00ce9a00 = 0xc;
  DAT_00ce9a04 = &DAT_00ce9a04;
  DAT_00ce9a20 = 0xffffffff;
  return;
}

