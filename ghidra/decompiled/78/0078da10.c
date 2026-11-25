
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf512c_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5130 = -0x22222223;
  DAT_00cf5138 = 0xcf5135;
  _DAT_00cf5140 = 0;
  DAT_00cf5144 = 0;
  DAT_00cf5148 = 0;
  _DAT_00cf514c = 0;
  _DAT_00cf512c = &PTR_FUN_00806cb8;
  _DAT_00cf513c = 0;
  uVar3 = 0xcf5135;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5130 + uVar3);
    piVar2 = (int *)(DAT_00cf5130 + uVar3);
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
      uVar3 = DAT_00cf5138;
    }
  }
  DAT_00cf5138 = 0xcf5135;
  DAT_00cf5130 = 0xc;
  DAT_00cf5134 = &DAT_00cf5134;
  _DAT_00cf5150 = 0xffffffff;
  return;
}

