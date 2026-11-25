
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf53b4_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf53b8 = -0x22222223;
  DAT_00cf53c0 = 0xcf53bd;
  _DAT_00cf53c8 = 0;
  DAT_00cf53cc = 0;
  DAT_00cf53d0 = 0;
  _DAT_00cf53d4 = 0;
  _DAT_00cf53b4 = &PTR_FUN_00806cb8;
  _DAT_00cf53c4 = 0;
  uVar3 = 0xcf53bd;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf53b8 + uVar3);
    piVar2 = (int *)(DAT_00cf53b8 + uVar3);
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
      uVar3 = DAT_00cf53c0;
    }
  }
  DAT_00cf53c0 = 0xcf53bd;
  DAT_00cf53b8 = 0xc;
  DAT_00cf53bc = &DAT_00cf53bc;
  _DAT_00cf53d8 = 0xffffffff;
  return;
}

