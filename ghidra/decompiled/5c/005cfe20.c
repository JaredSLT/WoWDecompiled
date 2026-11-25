
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_DAT_00c4ba7c_With_PTR_FUN_0080a90c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c4ba80 = -0x22222223;
  DAT_00c4ba88 = 0xc4ba85;
  _DAT_00c4ba90 = 0;
  DAT_00c4ba94 = 0;
  DAT_00c4ba98 = 0;
  _DAT_00c4ba9c = 0;
  _DAT_00c4ba7c = &PTR_FUN_0080a90c;
  _DAT_00c4ba8c = 0;
  uVar3 = 0xc4ba85;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c4ba80 + uVar3);
    piVar2 = (int *)(DAT_00c4ba80 + uVar3);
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
      uVar3 = DAT_00c4ba88;
    }
  }
  DAT_00c4ba88 = 0xc4ba85;
  DAT_00c4ba80 = 0x14;
  DAT_00c4ba84 = &DAT_00c4ba84;
  DAT_00c4baa0 = 0xffffffff;
  return;
}

