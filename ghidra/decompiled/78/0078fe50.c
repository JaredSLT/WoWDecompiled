
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00cf51cc_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf51d0 = -0x22222223;
  DAT_00cf51d8 = 0xcf51d5;
  _DAT_00cf51e0 = 0;
  DAT_00cf51e4 = 0;
  DAT_00cf51e8 = 0;
  _DAT_00cf51ec = 0;
  _DAT_00cf51cc = &PTR_FUN_00806cb8;
  _DAT_00cf51dc = 0;
  uVar3 = 0xcf51d5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf51d0 + uVar3);
    piVar2 = (int *)(DAT_00cf51d0 + uVar3);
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
      uVar3 = DAT_00cf51d8;
    }
  }
  DAT_00cf51d8 = 0xcf51d5;
  DAT_00cf51d0 = 0xc;
  DAT_00cf51d4 = &DAT_00cf51d4;
  _DAT_00cf51f0 = 0xffffffff;
  return;
}

