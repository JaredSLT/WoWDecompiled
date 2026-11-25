
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_PTR_FUN_00806cb8_Unlink_DAT_00bc81bc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00bc81b4 = -0x22222223;
  DAT_00bc81bc = 0xbc81b9;
  _DAT_00bc81c4 = 0;
  DAT_00bc81c8 = 0;
  DAT_00bc81cc = 0;
  _DAT_00bc81d0 = 0;
  _DAT_00bc81b0 = &PTR_FUN_00806cb8;
  _DAT_00bc81c0 = 0;
  uVar3 = 0xbc81b9;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00bc81b4 + uVar3);
    piVar2 = (int *)(DAT_00bc81b4 + uVar3);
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
      uVar3 = DAT_00bc81bc;
    }
  }
  DAT_00bc81bc = 0xbc81b9;
  DAT_00bc81b4 = 0xc;
  DAT_00bc81b8 = &DAT_00bc81b8;
  _DAT_00bc81d4 = 0xffffffff;
  return;
}

