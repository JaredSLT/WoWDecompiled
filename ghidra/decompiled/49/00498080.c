
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SPAMCHECK_StaticInit(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b4fe1c = -0x22222223;
  DAT_00b4fe24 = 0xb4fe21;
  _DAT_00b4fe2c = 0;
  DAT_00b4fe30 = 0;
  DAT_00b4fe34 = 0;
  _DAT_00b4fe38 = 0;
  _DAT_00b4fe18 = &PTR_FUN_00806484;
  _DAT_00b4fe28 = 0;
  uVar3 = 0xb4fe21;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b4fe1c + uVar3);
    piVar2 = (int *)(DAT_00b4fe1c + uVar3);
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
      uVar3 = DAT_00b4fe24;
    }
  }
  DAT_00b4fe24 = 0xb4fe21;
  DAT_00b4fe1c = 0xc;
  DAT_00b4fe20 = &DAT_00b4fe20;
  DAT_00b4fe3c = 0xffffffff;
  return;
}

