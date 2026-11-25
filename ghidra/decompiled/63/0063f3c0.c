
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CONSOLECOMMAND_TSExplicitList_AtExit(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c4f848 = &PTR_FUN_0080e268;
  _DAT_00c4f858 = 0;
  while (((DAT_00c4f854 & 1) == 0 && (DAT_00c4f854 != 0))) {
    TSExplicitList_CONSOLECOMMAND_NodeAtOffsetOrSentinel(DAT_00c4f854);
    CONSOLECOMMAND_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c4f854;
  if (DAT_00c4f860 != 0) {
    do {
      iVar1 = iVar5 + DAT_00c4f864;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_CONSOLECOMMAND_NodeAtOffsetOrSentinel(uVar2);
        CONSOLECOMMAND_UnlinkNode();
        uVar3 = DAT_00c4f854;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c4f860);
  }
  uVar6 = 0;
  if (DAT_00c4f860 != 0) {
    do {
      TSExplicitList_CONSOLECOMMAND_UnlinkChainAndSentinel();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c4f854;
    } while (uVar6 < DAT_00c4f860);
  }
  if (DAT_00c4f864 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4f864,s___AV__TSExplicitList_UCONSOLECOM_00865494,0xfffffffe,0);
    uVar3 = DAT_00c4f854;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c4f84c + uVar3);
    piVar4 = (int *)(DAT_00c4f84c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4f854;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4f854;
      }
    }
  }
  if (DAT_00c4f850 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c4f850 + (uVar3 - *(int *)(DAT_00c4f850 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c4f850;
    *(uint *)(DAT_00c4f850 + 4) = DAT_00c4f854;
    DAT_00c4f850 = 0;
    DAT_00c4f854 = 0;
  }
  return;
}

