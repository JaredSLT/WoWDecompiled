
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00b71b64_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b71b68 = -0x22222223;
  DAT_00b71b70 = 0xb71b6d;
  _DAT_00b71b78 = 0;
  DAT_00b71b7c = 0;
  DAT_00b71b80 = 0;
  _DAT_00b71b84 = 0;
  _DAT_00b71b64 = &PTR_FUN_00806cb8;
  _DAT_00b71b74 = 0;
  uVar3 = 0xb71b6d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b71b68 + uVar3);
    piVar2 = (int *)(DAT_00b71b68 + uVar3);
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
      uVar3 = DAT_00b71b70;
    }
  }
  DAT_00b71b70 = 0xb71b6d;
  DAT_00b71b68 = 0xc;
  DAT_00b71b6c = &DAT_00b71b6c;
  _DAT_00b71b88 = 0xffffffff;
  return;
}

