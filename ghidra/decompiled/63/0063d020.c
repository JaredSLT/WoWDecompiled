
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-data.md: introduced as the function */

void Reset_PTR_Slot_0080e1dc_Unlink_DAT_00c4eda0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c4ed98 = -0x22222223;
  DAT_00c4eda0 = 0xc4ed9d;
  _DAT_00c4eda8 = 0;
  DAT_00c4edac = 0;
  DAT_00c4edb0 = 0;
  _DAT_00c4edb4 = 0;
  DAT_00c4ed94 = &PTR_Slot_0080e1dc;
  _DAT_00c4eda4 = 0;
  uVar3 = 0xc4ed9d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c4ed98 + uVar3);
    piVar2 = (int *)(DAT_00c4ed98 + uVar3);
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
      uVar3 = DAT_00c4eda0;
    }
  }
  DAT_00c4eda0 = 0xc4ed9d;
  DAT_00c4ed98 = 0xc;
  DAT_00c4ed9c = &DAT_00c4ed9c;
  DAT_00c4edb8 = 0xffffffff;
  return;
}

