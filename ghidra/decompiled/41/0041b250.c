
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_UncachableNode_StaticCtor(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00883e08 = -0x22222223;
  DAT_00883e10 = 0x883e0d;
  _DAT_00883e18 = 0;
  DAT_00883e1c = 0;
  DAT_00883e20 = 0;
  _DAT_00883e24 = 0;
  DAT_00883e04 = &PTR_FUN_008012f0;
  _DAT_00883e14 = 0;
  uVar3 = 0x883e0d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00883e08 + uVar3);
    piVar2 = (int *)(DAT_00883e08 + uVar3);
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
      uVar3 = DAT_00883e10;
    }
  }
  DAT_00883e10 = 0x883e0d;
  DAT_00883e08 = 0xc;
  DAT_00883e0c = &DAT_00883e0c;
  DAT_00883e28 = 0xffffffff;
  return;
}

