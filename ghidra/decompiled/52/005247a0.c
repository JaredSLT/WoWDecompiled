
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UNITPORTRAIT_ShutdownList(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c0ce88 = &PTR_FUN_00808dc4;
  _DAT_00c0ce98 = 0;
  while (((DAT_00c0ce94 & 1) == 0 && (DAT_00c0ce94 != 0))) {
    UNITPORTRAIT_LinkAtOffset(DAT_00c0ce94);
    UNITPORTRAIT_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c0ce94;
  if (DAT_00c0cea0 != 0) {
    do {
      iVar1 = iVar5 + DAT_00c0cea4;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        UNITPORTRAIT_LinkAtOffset(uVar2);
        UNITPORTRAIT_UnlinkNode();
        uVar3 = DAT_00c0ce94;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c0cea0);
  }
  uVar6 = 0;
  if (DAT_00c0cea0 != 0) {
    do {
      UNITPORTRAIT_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c0ce94;
    } while (uVar6 < DAT_00c0cea0);
  }
  if (DAT_00c0cea4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0cea4,s___AV__TSExplicitList_UUNITPORTRA_00853e94,0xfffffffe,0);
    uVar3 = DAT_00c0ce94;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c0ce8c + uVar3);
    piVar4 = (int *)(DAT_00c0ce8c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c0ce94;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c0ce94;
      }
    }
  }
  if (DAT_00c0ce90 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c0ce90 + (uVar3 - *(int *)(DAT_00c0ce90 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c0ce90;
    *(uint *)(DAT_00c0ce90 + 4) = DAT_00c0ce94;
    DAT_00c0ce90 = 0;
    DAT_00c0ce94 = 0;
  }
  return;
}

