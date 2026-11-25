
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ResetLinkedNodes_cf4d38_Sentinel_cf4d41(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf4d3c = -0x22222223;
  DAT_00cf4d44 = 0xcf4d41;
  _DAT_00cf4d4c = 0;
  DAT_00cf4d50 = 0;
  DAT_00cf4d54 = 0;
  _DAT_00cf4d58 = 0;
  _DAT_00cf4d38 = &PTR_FUN_00806cb8;
  _DAT_00cf4d48 = 0;
  uVar3 = 0xcf4d41;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf4d3c + uVar3);
    piVar2 = (int *)(DAT_00cf4d3c + uVar3);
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
      uVar3 = DAT_00cf4d44;
    }
  }
  DAT_00cf4d44 = 0xcf4d41;
  DAT_00cf4d3c = 0xc;
  DAT_00cf4d40 = &DAT_00cf4d40;
  _DAT_00cf4d5c = 0xffffffff;
  return;
}

