
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_INVENTORYART_DestroyStatic(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c4c1f4 = &PTR_FUN_0080ad90;
  _DAT_00c4c204 = 0;
  while (((DAT_00c4c200 & 1) == 0 && (DAT_00c4c200 != 0))) {
    INVENTORYART_NodeFromOffset(DAT_00c4c200);
    INVENTORYART_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c4c200;
  if (DAT_00c4c20c != 0) {
    do {
      iVar1 = iVar5 + DAT_00c4c210;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        INVENTORYART_NodeFromOffset(uVar2);
        INVENTORYART_UnlinkNode();
        uVar3 = DAT_00c4c200;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c4c20c);
  }
  uVar6 = 0;
  if (DAT_00c4c20c != 0) {
    do {
      INVENTORYART_UnlinkAllThenHead();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c4c200;
    } while (uVar6 < DAT_00c4c20c);
  }
  if (DAT_00c4c210 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4c210,s___AV__TSExplicitList_UINVENTORYA_0085fb84,0xfffffffe,0);
    uVar3 = DAT_00c4c200;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c4c1f8 + uVar3);
    piVar4 = (int *)(DAT_00c4c1f8 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4c200;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4c200;
      }
    }
  }
  if (DAT_00c4c1fc != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c4c1fc + (uVar3 - *(int *)(DAT_00c4c1fc + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c4c1fc;
    *(uint *)(DAT_00c4c1fc + 4) = DAT_00c4c200;
    DAT_00c4c1fc = 0;
    DAT_00c4c200 = 0;
  }
  return;
}

