
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ITEMPORTRAIT_ShutdownList(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c0ce30 = &PTR_FUN_00808dd4;
  _DAT_00c0ce40 = 0;
  while (((DAT_00c0ce3c & 1) == 0 && (DAT_00c0ce3c != 0))) {
    ITEMPORTRAIT_LinkAtOffset(DAT_00c0ce3c);
    ITEMPORTRAIT_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c0ce3c;
  if (DAT_00c0ce48 != 0) {
    do {
      iVar1 = iVar5 + DAT_00c0ce4c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        ITEMPORTRAIT_LinkAtOffset(uVar2);
        ITEMPORTRAIT_UnlinkNode();
        uVar3 = DAT_00c0ce3c;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c0ce48);
  }
  uVar6 = 0;
  if (DAT_00c0ce48 != 0) {
    do {
      ITEMPORTRAIT_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c0ce3c;
    } while (uVar6 < DAT_00c0ce48);
  }
  if (DAT_00c0ce4c != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0ce4c,s___AV__TSExplicitList_UITEMPORTRA_00853ed0,0xfffffffe,0);
    uVar3 = DAT_00c0ce3c;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c0ce34 + uVar3);
    piVar4 = (int *)(DAT_00c0ce34 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c0ce3c;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c0ce3c;
      }
    }
  }
  if (DAT_00c0ce38 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c0ce38 + (uVar3 - *(int *)(DAT_00c0ce38 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c0ce38;
    *(uint *)(DAT_00c0ce38 + 4) = DAT_00c0ce3c;
    DAT_00c0ce38 = 0;
    DAT_00c0ce3c = 0;
  }
  return;
}

