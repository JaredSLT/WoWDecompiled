
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitB05f50VtableAndUnlinkB05f5c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b05f54 = -0x22222223;
  DAT_00b05f5c = 0xb05f59;
  _DAT_00b05f64 = 0;
  DAT_00b05f68 = 0;
  DAT_00b05f6c = 0;
  _DAT_00b05f70 = 0;
  DAT_00b05f50 = &PTR_FUN_00803148;
  _DAT_00b05f60 = 0;
  uVar3 = 0xb05f59;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b05f54 + uVar3);
    piVar2 = (int *)(DAT_00b05f54 + uVar3);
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
      uVar3 = DAT_00b05f5c;
    }
  }
  DAT_00b05f5c = 0xb05f59;
  DAT_00b05f54 = 0xc;
  DAT_00b05f58 = &DAT_00b05f58;
  DAT_00b05f74 = 0xffffffff;
  return;
}

