
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_TSExplicitList_AtExit(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c4ed94 = &PTR_Slot_0080e1dc;
  _DAT_00c4eda4 = 0;
  while (((DAT_00c4eda0 & 1) == 0 && (DAT_00c4eda0 != 0))) {
    TSExplicitList_CVar_NodeAtOffset(DAT_00c4eda0);
    TSExplicitList_CVar_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c4eda0;
  if (DAT_00c4edac != 0) {
    do {
      iVar1 = iVar5 + DAT_00c4edb0;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_CVar_NodeAtOffset(uVar2);
        TSExplicitList_CVar_UnlinkNode();
        uVar3 = DAT_00c4eda0;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c4edac);
  }
  uVar6 = 0;
  if (DAT_00c4edac != 0) {
    do {
      TSExplicitList_CVar_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c4eda0;
    } while (uVar6 < DAT_00c4edac);
  }
  if (DAT_00c4edb0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4edb0,s___AV__TSExplicitList_UCVar___0_C_00865124,0xfffffffe,0);
    uVar3 = DAT_00c4eda0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c4ed98 + uVar3);
    piVar4 = (int *)(DAT_00c4ed98 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4eda0;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4eda0;
      }
    }
  }
  if (DAT_00c4ed9c != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c4ed9c + (uVar3 - *(int *)(DAT_00c4ed9c + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c4ed9c;
    *(uint *)(DAT_00c4ed9c + 4) = DAT_00c4eda0;
    DAT_00c4ed9c = 0;
    DAT_00c4eda0 = 0;
  }
  return;
}

