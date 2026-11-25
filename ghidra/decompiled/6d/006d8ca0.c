
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_MINIMAPMD5NAME_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00cea628 = &PTR_FUN_00811720;
  _DAT_00cea638 = 0;
  while (((DAT_00cea634 & 1) == 0 && (DAT_00cea634 != 0))) {
    TSExplicitList_MINIMAPMD5NAME_NodeAtOffset(DAT_00cea634);
    TSExplicitList_MINIMAPMD5NAME_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00cea634;
  if (DAT_00cea640 != 0) {
    do {
      iVar1 = iVar5 + DAT_00cea644;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_MINIMAPMD5NAME_NodeAtOffset(uVar2);
        TSExplicitList_MINIMAPMD5NAME_UnlinkNode();
        uVar3 = DAT_00cea634;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00cea640);
  }
  uVar6 = 0;
  if (DAT_00cea640 != 0) {
    do {
      TSExplicitList_MINIMAPMD5NAME_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00cea634;
    } while (uVar6 < DAT_00cea640);
  }
  if (DAT_00cea644 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cea644,s___AV__TSExplicitList_UMINIMAPMD5_0086f720,0xfffffffe,0);
    uVar3 = DAT_00cea634;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00cea62c + uVar3);
    piVar4 = (int *)(DAT_00cea62c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00cea634;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00cea634;
      }
    }
  }
  if (DAT_00cea630 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00cea630 + (uVar3 - *(int *)(DAT_00cea630 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00cea630;
    *(uint *)(DAT_00cea630 + 4) = DAT_00cea634;
    DAT_00cea630 = 0;
    DAT_00cea634 = 0;
  }
  return;
}

