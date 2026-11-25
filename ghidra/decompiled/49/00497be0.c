
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_WORDLIST_StaticInit(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b6e59c = -0x22222223;
  DAT_00b6e5a4 = 0xb6e5a1;
  _DAT_00b6e5ac = 0;
  DAT_00b6e5b0 = 0;
  DAT_00b6e5b4 = 0;
  _DAT_00b6e5b8 = 0;
  _DAT_00b6e598 = &PTR_FUN_00806464;
  _DAT_00b6e5a8 = 0;
  uVar3 = 0xb6e5a1;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b6e59c + uVar3);
    piVar2 = (int *)(DAT_00b6e59c + uVar3);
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
      uVar3 = DAT_00b6e5a4;
    }
  }
  DAT_00b6e5a4 = 0xb6e5a1;
  DAT_00b6e59c = 0xc;
  DAT_00b6e5a0 = &DAT_00b6e5a0;
  DAT_00b6e5bc = 0xffffffff;
  return;
}

