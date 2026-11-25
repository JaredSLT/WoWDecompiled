
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_PrefetchNode_StaticCtor(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00883e34 = -0x22222223;
  DAT_00883e3c = 0x883e39;
  _DAT_00883e44 = 0;
  DAT_00883e48 = 0;
  DAT_00883e4c = 0;
  _DAT_00883e50 = 0;
  DAT_00883e30 = &PTR_FUN_008012e0;
  _DAT_00883e40 = 0;
  uVar3 = 0x883e39;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00883e34 + uVar3);
    piVar2 = (int *)(DAT_00883e34 + uVar3);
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
      uVar3 = DAT_00883e3c;
    }
  }
  DAT_00883e3c = 0x883e39;
  DAT_00883e34 = 0xc;
  DAT_00883e38 = &DAT_00883e38;
  DAT_00883e54 = 0xffffffff;
  return;
}

