
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_CONSOLECOMMAND_StaticInit(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c4f84c = -0x22222223;
  DAT_00c4f854 = 0xc4f851;
  _DAT_00c4f85c = 0;
  DAT_00c4f860 = 0;
  DAT_00c4f864 = 0;
  _DAT_00c4f868 = 0;
  DAT_00c4f848 = &PTR_FUN_0080e268;
  _DAT_00c4f858 = 0;
  uVar3 = 0xc4f851;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c4f84c + uVar3);
    piVar2 = (int *)(DAT_00c4f84c + uVar3);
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
      uVar3 = DAT_00c4f854;
    }
  }
  DAT_00c4f854 = 0xc4f851;
  DAT_00c4f84c = 0xc;
  DAT_00c4f850 = &DAT_00c4f850;
  DAT_00c4f86c = 0xffffffff;
  return;
}

