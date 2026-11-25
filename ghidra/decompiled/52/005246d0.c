
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UNITPORTRAIT_InitGlobalHash_c0ce88(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c0ce8c = -0x22222223;
  DAT_00c0ce94 = 0xc0ce91;
  _DAT_00c0ce9c = 0;
  DAT_00c0cea0 = 0;
  DAT_00c0cea4 = 0;
  _DAT_00c0cea8 = 0;
  DAT_00c0ce88 = &PTR_FUN_00808dc4;
  _DAT_00c0ce98 = 0;
  uVar3 = 0xc0ce91;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c0ce8c + uVar3);
    piVar2 = (int *)(DAT_00c0ce8c + uVar3);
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
      uVar3 = DAT_00c0ce94;
    }
  }
  DAT_00c0ce94 = 0xc0ce91;
  DAT_00c0ce8c = 0xc;
  DAT_00c0ce90 = &DAT_00c0ce90;
  DAT_00c0ceac = 0xffffffff;
  return;
}

