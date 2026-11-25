
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_b4272c_ClearNodesSet_b4274c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b4272c = -0x22222223;
  DAT_00b42734 = 0xb42731;
  _DAT_00b4273c = 0;
  DAT_00b42740 = 0;
  DAT_00b42744 = 0;
  _DAT_00b42748 = 0;
  _DAT_00b42728 = &PTR_FUN_00803de0;
  DAT_00b42738 = 0;
  uVar3 = 0xb42731;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b4272c + uVar3);
    piVar2 = (int *)(DAT_00b4272c + uVar3);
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
      uVar3 = DAT_00b42734;
    }
  }
  DAT_00b42734 = 0xb42731;
  DAT_00b4272c = 0xc;
  DAT_00b42730 = &DAT_00b42730;
  DAT_00b4274c = 0xffffffff;
  return;
}

