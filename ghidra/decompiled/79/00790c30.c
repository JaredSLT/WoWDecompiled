
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf5208_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf520c = -0x22222223;
  DAT_00cf5214 = 0xcf5211;
  _DAT_00cf521c = 0;
  DAT_00cf5220 = 0;
  DAT_00cf5224 = 0;
  _DAT_00cf5228 = 0;
  _DAT_00cf5208 = &PTR_FUN_00806cb8;
  _DAT_00cf5218 = 0;
  uVar3 = 0xcf5211;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf520c + uVar3);
    piVar2 = (int *)(DAT_00cf520c + uVar3);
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
      uVar3 = DAT_00cf5214;
    }
  }
  DAT_00cf5214 = 0xcf5211;
  DAT_00cf520c = 0xc;
  DAT_00cf5210 = &DAT_00cf5210;
  _DAT_00cf522c = 0xffffffff;
  return;
}

