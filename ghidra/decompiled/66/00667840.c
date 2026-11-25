
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_PTR_FUN_0080fd70_DAT_00c5a334_Magic_22222223(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c5a338 = -0x22222223;
  DAT_00c5a340 = 0xc5a33d;
  _DAT_00c5a348 = 0;
  DAT_00c5a34c = 0;
  DAT_00c5a350 = 0;
  _DAT_00c5a354 = 0;
  DAT_00c5a334 = &PTR_FUN_0080fd70;
  _DAT_00c5a344 = 0;
  uVar3 = 0xc5a33d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c5a338 + uVar3);
    piVar2 = (int *)(DAT_00c5a338 + uVar3);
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
      uVar3 = DAT_00c5a340;
    }
  }
  DAT_00c5a340 = 0xc5a33d;
  DAT_00c5a338 = 0xc;
  DAT_00c5a33c = &DAT_00c5a33c;
  DAT_00c5a358 = 0xffffffff;
  return;
}

