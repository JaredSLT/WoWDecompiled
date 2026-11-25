
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ResetList_PTR_FUN_008032d4_DAT_00b061e4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b061e4 = -0x22222223;
  DAT_00b061ec = 0xb061e9;
  _DAT_00b061f4 = 0;
  DAT_00b061f8 = 0;
  DAT_00b061fc = 0;
  _DAT_00b06200 = 0;
  _DAT_00b061e0 = &PTR_FUN_008032d4;
  _DAT_00b061f0 = 0;
  uVar3 = 0xb061e9;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b061e4 + uVar3);
    piVar2 = (int *)(DAT_00b061e4 + uVar3);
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
      uVar3 = DAT_00b061ec;
    }
  }
  DAT_00b061ec = 0xb061e9;
  DAT_00b061e4 = 0xc;
  DAT_00b061e8 = &DAT_00b061e8;
  DAT_00b06204 = 0xffffffff;
  return;
}

