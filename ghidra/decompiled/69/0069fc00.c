
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitBlock_Vtable_008108ac_Count_88_DAT_00ca7d9c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ca7d9c = -0x22222223;
  DAT_00ca7da4 = 0xca7da1;
  _DAT_00ca7dac = 0;
  DAT_00ca7db0 = 0;
  DAT_00ca7db4 = 0;
  _DAT_00ca7db8 = 0;
  _DAT_00ca7d98 = &PTR_FUN_008108ac;
  _DAT_00ca7da8 = 0;
  uVar3 = 0xca7da1;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ca7d9c + uVar3);
    piVar2 = (int *)(DAT_00ca7d9c + uVar3);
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
      uVar3 = DAT_00ca7da4;
    }
  }
  DAT_00ca7da4 = 0xca7da1;
  DAT_00ca7d9c = 0x88;
  DAT_00ca7da0 = &DAT_00ca7da0;
  DAT_00ca7dbc = 0xffffffff;
  return;
}

