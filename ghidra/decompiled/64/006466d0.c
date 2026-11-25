
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_DAT_00c521cc_Sentinel_c521d4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c521d0 = -0x22222223;
  DAT_00c521d8 = 0xc521d5;
  _DAT_00c521e0 = 0;
  DAT_00c521e4 = 0;
  DAT_00c521e8 = 0;
  _DAT_00c521ec = 0;
  DAT_00c521cc = &PTR_FUN_0080e4c8;
  _DAT_00c521dc = 0;
  uVar3 = 0xc521d5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c521d0 + uVar3);
    piVar2 = (int *)(DAT_00c521d0 + uVar3);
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
      uVar3 = DAT_00c521d8;
    }
  }
  DAT_00c521d8 = 0xc521d5;
  DAT_00c521d0 = 0xc;
  DAT_00c521d4 = &DAT_00c521d4;
  DAT_00c521f0 = 0xffffffff;
  return;
}

