
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_cf4e14_Vtable_806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf4e18 = -0x22222223;
  DAT_00cf4e20 = 0xcf4e1d;
  _DAT_00cf4e28 = 0;
  DAT_00cf4e2c = 0;
  DAT_00cf4e30 = 0;
  _DAT_00cf4e34 = 0;
  _DAT_00cf4e14 = &PTR_FUN_00806cb8;
  _DAT_00cf4e24 = 0;
  uVar3 = 0xcf4e1d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf4e18 + uVar3);
    piVar2 = (int *)(DAT_00cf4e18 + uVar3);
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
      uVar3 = DAT_00cf4e20;
    }
  }
  DAT_00cf4e20 = 0xcf4e1d;
  DAT_00cf4e18 = 0xc;
  DAT_00cf4e1c = &DAT_00cf4e1c;
  _DAT_00cf4e38 = 0xffffffff;
  return;
}

