
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitB05d38VtableAndResetListB05d40(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b05d3c = -0x22222223;
  DAT_00b05d44 = 0xb05d41;
  _DAT_00b05d4c = 0;
  DAT_00b05d50 = 0;
  DAT_00b05d54 = 0;
  _DAT_00b05d58 = 0;
  DAT_00b05d38 = &PTR_FUN_008026d4;
  _DAT_00b05d48 = 0;
  uVar3 = 0xb05d41;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b05d3c + uVar3);
    piVar2 = (int *)(DAT_00b05d3c + uVar3);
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
      uVar3 = DAT_00b05d44;
    }
  }
  DAT_00b05d44 = 0xb05d41;
  DAT_00b05d3c = 0x14;
  DAT_00b05d40 = &DAT_00b05d40;
  DAT_00b05d5c = 0xffffffff;
  return;
}

