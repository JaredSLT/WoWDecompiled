
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldStateHash_ResetStatic_DAT_00b71eac(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b71eb0 = -0x22222223;
  DAT_00b71eb8 = 0xb71eb5;
  _DAT_00b71ec0 = 0;
  DAT_00b71ec4 = 0;
  DAT_00b71ec8 = 0;
  _DAT_00b71ecc = 0;
  DAT_00b71eac = &PTR_FUN_00806e30;
  DAT_00b71ebc = 0;
  uVar3 = 0xb71eb5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b71eb0 + uVar3);
    piVar2 = (int *)(DAT_00b71eb0 + uVar3);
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
      uVar3 = DAT_00b71eb8;
    }
  }
  DAT_00b71eb8 = 0xb71eb5;
  DAT_00b71eb0 = 0xc;
  DAT_00b71eb4 = &DAT_00b71eb4;
  DAT_00b71ed0 = 0xffffffff;
  return;
}

