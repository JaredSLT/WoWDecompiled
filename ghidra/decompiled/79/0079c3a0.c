
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf5434_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5438 = -0x22222223;
  DAT_00cf5440 = 0xcf543d;
  _DAT_00cf5448 = 0;
  DAT_00cf544c = 0;
  DAT_00cf5450 = 0;
  _DAT_00cf5454 = 0;
  _DAT_00cf5434 = &PTR_FUN_00806cb8;
  _DAT_00cf5444 = 0;
  uVar3 = 0xcf543d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5438 + uVar3);
    piVar2 = (int *)(DAT_00cf5438 + uVar3);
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
      uVar3 = DAT_00cf5440;
    }
  }
  DAT_00cf5440 = 0xcf543d;
  DAT_00cf5438 = 0xc;
  DAT_00cf543c = &DAT_00cf543c;
  _DAT_00cf5458 = 0xffffffff;
  return;
}

