
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FONTHASHOBJ_ShutdownList(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00b05d38 = &PTR_FUN_008026d4;
  _DAT_00b05d48 = 0;
  while (((DAT_00b05d44 & 1) == 0 && (DAT_00b05d44 != 0))) {
    FONTHASHOBJ_NodeAtOffsetOrSentinel(DAT_00b05d44);
    FONTHASHOBJ_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b05d44;
  if (DAT_00b05d50 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b05d54;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        FONTHASHOBJ_NodeAtOffsetOrSentinel(uVar2);
        FONTHASHOBJ_UnlinkNode();
        uVar3 = DAT_00b05d44;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b05d50);
  }
  uVar6 = 0;
  if (DAT_00b05d50 != 0) {
    do {
      FONTHASHOBJ_UnlinkHeadAndChain();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b05d44;
    } while (uVar6 < DAT_00b05d50);
  }
  if (DAT_00b05d54 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b05d54,s___AV__TSExplicitList_UFONTHASHOB_00835974,0xfffffffe,0);
    uVar3 = DAT_00b05d44;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b05d3c + uVar3);
    piVar4 = (int *)(DAT_00b05d3c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b05d44;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b05d44;
      }
    }
  }
  if (DAT_00b05d40 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b05d40 + (uVar3 - *(int *)(DAT_00b05d40 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b05d40;
    *(uint *)(DAT_00b05d40 + 4) = DAT_00b05d44;
    DAT_00b05d40 = 0;
    DAT_00b05d44 = 0;
  }
  return;
}

