
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf5400_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5404 = -0x22222223;
  DAT_00cf540c = 0xcf5409;
  _DAT_00cf5414 = 0;
  DAT_00cf5418 = 0;
  DAT_00cf541c = 0;
  _DAT_00cf5420 = 0;
  _DAT_00cf5400 = &PTR_FUN_00806cb8;
  _DAT_00cf5410 = 0;
  uVar3 = 0xcf5409;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5404 + uVar3);
    piVar2 = (int *)(DAT_00cf5404 + uVar3);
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
      uVar3 = DAT_00cf540c;
    }
  }
  DAT_00cf540c = 0xcf5409;
  DAT_00cf5404 = 0xc;
  DAT_00cf5408 = &DAT_00cf5408;
  _DAT_00cf5424 = 0xffffffff;
  return;
}

