
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00bb4ac4_Unlink_DAT_00bb4ad0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00bb4ac8 = -0x22222223;
  DAT_00bb4ad0 = 0xbb4acd;
  _DAT_00bb4ad8 = 0;
  DAT_00bb4adc = 0;
  DAT_00bb4ae0 = 0;
  _DAT_00bb4ae4 = 0;
  DAT_00bb4ac4 = &PTR_FUN_00807658;
  DAT_00bb4ad4 = 0;
  uVar3 = 0xbb4acd;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00bb4ac8 + uVar3);
    piVar2 = (int *)(DAT_00bb4ac8 + uVar3);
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
      uVar3 = DAT_00bb4ad0;
    }
  }
  DAT_00bb4ad0 = 0xbb4acd;
  DAT_00bb4ac8 = 0xc;
  DAT_00bb4acc = &DAT_00bb4acc;
  DAT_00bb4ae8 = 0xffffffff;
  return;
}

