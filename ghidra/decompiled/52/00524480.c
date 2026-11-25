
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00c0ce60_Vtable_PTR_FUN_00808db4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c0ce64 = -0x22222223;
  DAT_00c0ce6c = 0xc0ce69;
  _DAT_00c0ce74 = 0;
  DAT_00c0ce78 = 0;
  DAT_00c0ce7c = 0;
  _DAT_00c0ce80 = 0;
  DAT_00c0ce60 = &PTR_FUN_00808db4;
  _DAT_00c0ce70 = 0;
  uVar3 = 0xc0ce69;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c0ce64 + uVar3);
    piVar2 = (int *)(DAT_00c0ce64 + uVar3);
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
      uVar3 = DAT_00c0ce6c;
    }
  }
  DAT_00c0ce6c = 0xc0ce69;
  DAT_00c0ce64 = 0xc;
  DAT_00c0ce68 = &DAT_00c0ce68;
  DAT_00c0ce84 = 0xffffffff;
  return;
}

