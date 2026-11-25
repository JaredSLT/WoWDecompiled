
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISOUNDLOOKUP_List_scalar_dtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00b06bfc = &PTR_FUN_008032c4;
  _DAT_00b06c0c = 0;
  while (((DAT_00b06c08 & 1) == 0 && (DAT_00b06c08 != 0))) {
    UISOUNDLOOKUP_NodeFromOffset(DAT_00b06c08);
    UISOUNDLOOKUP_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b06c08;
  if (DAT_00b06c14 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b06c18;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        UISOUNDLOOKUP_NodeFromOffset(uVar2);
        UISOUNDLOOKUP_UnlinkNode();
        uVar3 = DAT_00b06c08;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b06c14);
  }
  uVar6 = 0;
  if (DAT_00b06c14 != 0) {
    do {
      UISOUNDLOOKUP_UnlinkAllThenHead();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b06c08;
    } while (uVar6 < DAT_00b06c14);
  }
  if (DAT_00b06c18 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b06c18,s___AV__TSExplicitList_UUISOUNDLOO_0083622c,0xfffffffe,0);
    uVar3 = DAT_00b06c08;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b06c00 + uVar3);
    piVar4 = (int *)(DAT_00b06c00 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b06c08;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b06c08;
      }
    }
  }
  if (DAT_00b06c04 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b06c04 + (uVar3 - *(int *)(DAT_00b06c04 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b06c04;
    *(uint *)(DAT_00b06c04 + 4) = DAT_00b06c08;
    DAT_00b06c04 = 0;
    DAT_00b06c08 = 0;
  }
  return;
}

