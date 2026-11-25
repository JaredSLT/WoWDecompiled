
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf5178_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf517c = -0x22222223;
  DAT_00cf5184 = 0xcf5181;
  _DAT_00cf518c = 0;
  DAT_00cf5190 = 0;
  DAT_00cf5194 = 0;
  _DAT_00cf5198 = 0;
  _DAT_00cf5178 = &PTR_FUN_00806cb8;
  _DAT_00cf5188 = 0;
  uVar3 = 0xcf5181;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf517c + uVar3);
    piVar2 = (int *)(DAT_00cf517c + uVar3);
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
      uVar3 = DAT_00cf5184;
    }
  }
  DAT_00cf5184 = 0xcf5181;
  DAT_00cf517c = 0xc;
  DAT_00cf5180 = &DAT_00cf5180;
  _DAT_00cf519c = 0xffffffff;
  return;
}

