
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf0c8c_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf0c90 = -0x22222223;
  DAT_00cf0c98 = 0xcf0c95;
  _DAT_00cf0ca0 = 0;
  DAT_00cf0ca4 = 0;
  DAT_00cf0ca8 = 0;
  _DAT_00cf0cac = 0;
  _DAT_00cf0c8c = &PTR_FUN_00806cb8;
  _DAT_00cf0c9c = 0;
  uVar3 = 0xcf0c95;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf0c90 + uVar3);
    piVar2 = (int *)(DAT_00cf0c90 + uVar3);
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
      uVar3 = DAT_00cf0c98;
    }
  }
  DAT_00cf0c98 = 0xcf0c95;
  DAT_00cf0c90 = 0xc;
  DAT_00cf0c94 = &DAT_00cf0c94;
  _DAT_00cf0cb0 = 0xffffffff;
  return;
}

