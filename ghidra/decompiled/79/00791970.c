
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf5250_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5254 = -0x22222223;
  DAT_00cf525c = 0xcf5259;
  _DAT_00cf5264 = 0;
  DAT_00cf5268 = 0;
  DAT_00cf526c = 0;
  _DAT_00cf5270 = 0;
  _DAT_00cf5250 = &PTR_FUN_00806cb8;
  _DAT_00cf5260 = 0;
  uVar3 = 0xcf5259;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5254 + uVar3);
    piVar2 = (int *)(DAT_00cf5254 + uVar3);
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
      uVar3 = DAT_00cf525c;
    }
  }
  DAT_00cf525c = 0xcf5259;
  DAT_00cf5254 = 0xc;
  DAT_00cf5258 = &DAT_00cf5258;
  _DAT_00cf5274 = 0xffffffff;
  return;
}

