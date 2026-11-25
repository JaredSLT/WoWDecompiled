
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf546c_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5470 = -0x22222223;
  DAT_00cf5478 = 0xcf5475;
  _DAT_00cf5480 = 0;
  DAT_00cf5484 = 0;
  DAT_00cf5488 = 0;
  _DAT_00cf548c = 0;
  _DAT_00cf546c = &PTR_FUN_00806cb8;
  _DAT_00cf547c = 0;
  uVar3 = 0xcf5475;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5470 + uVar3);
    piVar2 = (int *)(DAT_00cf5470 + uVar3);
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
      uVar3 = DAT_00cf5478;
    }
  }
  DAT_00cf5478 = 0xcf5475;
  DAT_00cf5470 = 0xc;
  DAT_00cf5474 = &DAT_00cf5474;
  _DAT_00cf5490 = 0xffffffff;
  return;
}

