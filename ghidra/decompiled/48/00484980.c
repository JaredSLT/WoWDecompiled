
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_b4b46c_Vtable_804560_And_b4b470(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b4b470 = -0x22222223;
  DAT_00b4b478 = 0xb4b475;
  _DAT_00b4b480 = 0;
  DAT_00b4b484 = 0;
  DAT_00b4b488 = 0;
  _DAT_00b4b48c = 0;
  DAT_00b4b46c = &PTR_FUN_00804560;
  _DAT_00b4b47c = 0;
  uVar3 = 0xb4b475;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b4b470 + uVar3);
    piVar2 = (int *)(DAT_00b4b470 + uVar3);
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
      uVar3 = DAT_00b4b478;
    }
  }
  DAT_00b4b478 = 0xb4b475;
  DAT_00b4b470 = 0xc;
  DAT_00b4b474 = &DAT_00b4b474;
  DAT_00b4b490 = 0xffffffff;
  return;
}

