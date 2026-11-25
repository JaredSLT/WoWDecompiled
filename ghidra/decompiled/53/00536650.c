
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00c0cf20_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c0cf24 = -0x22222223;
  DAT_00c0cf2c = 0xc0cf29;
  _DAT_00c0cf34 = 0;
  _DAT_00c0cf38 = 0;
  _DAT_00c0cf3c = 0;
  _DAT_00c0cf40 = 0;
  _DAT_00c0cf20 = &PTR_FUN_00806cb8;
  _DAT_00c0cf30 = 0;
  uVar3 = 0xc0cf29;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c0cf24 + uVar3);
    piVar2 = (int *)(DAT_00c0cf24 + uVar3);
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
      uVar3 = DAT_00c0cf2c;
    }
  }
  DAT_00c0cf2c = 0xc0cf29;
  DAT_00c0cf24 = 0xc;
  DAT_00c0cf28 = &DAT_00c0cf28;
  _DAT_00c0cf44 = 0xffffffff;
  return;
}

