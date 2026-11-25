
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ResetList_PTR_FUN_008032c4_DAT_00b06c00(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b06c00 = -0x22222223;
  DAT_00b06c08 = 0xb06c05;
  _DAT_00b06c10 = 0;
  DAT_00b06c14 = 0;
  DAT_00b06c18 = 0;
  _DAT_00b06c1c = 0;
  DAT_00b06bfc = &PTR_FUN_008032c4;
  _DAT_00b06c0c = 0;
  uVar3 = 0xb06c05;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b06c00 + uVar3);
    piVar2 = (int *)(DAT_00b06c00 + uVar3);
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
      uVar3 = DAT_00b06c08;
    }
  }
  DAT_00b06c08 = 0xb06c05;
  DAT_00b06c00 = 0xc;
  DAT_00b06c04 = &DAT_00b06c04;
  DAT_00b06c20 = 0xffffffff;
  return;
}

