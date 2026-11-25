
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitSentinel_cf52dc_Self_cf52e4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf52e0 = -0x22222223;
  DAT_00cf52e8 = 0xcf52e5;
  _DAT_00cf52f0 = 0;
  DAT_00cf52f4 = 0;
  DAT_00cf52f8 = 0;
  _DAT_00cf52fc = 0;
  _DAT_00cf52dc = &PTR_FUN_00806cb8;
  _DAT_00cf52ec = 0;
  uVar3 = 0xcf52e5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf52e0 + uVar3);
    piVar2 = (int *)(DAT_00cf52e0 + uVar3);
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
      uVar3 = DAT_00cf52e8;
    }
  }
  DAT_00cf52e8 = 0xcf52e5;
  DAT_00cf52e0 = 0xc;
  DAT_00cf52e4 = &DAT_00cf52e4;
  _DAT_00cf5300 = 0xffffffff;
  return;
}

