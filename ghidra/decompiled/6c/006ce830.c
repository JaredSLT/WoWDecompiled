
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_DNOverrideSky_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00ce99fc = &PTR_FUN_008115c4;
  _DAT_00ce9a0c = 0;
  while (((DAT_00ce9a08 & 1) == 0 && (DAT_00ce9a08 != 0))) {
    TSExplicitList_DNOverrideSky_NodeAtOffset(DAT_00ce9a08);
    TSExplicitList_DNOverrideSky_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00ce9a08;
  if (DAT_00ce9a14 != 0) {
    do {
      iVar1 = iVar5 + DAT_00ce9a18;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_DNOverrideSky_NodeAtOffset(uVar2);
        TSExplicitList_DNOverrideSky_UnlinkNode();
        uVar3 = DAT_00ce9a08;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00ce9a14);
  }
  uVar6 = 0;
  if (DAT_00ce9a14 != 0) {
    do {
      TSExplicitList_DNOverrideSky_UnlinkAll();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00ce9a08;
    } while (uVar6 < DAT_00ce9a14);
  }
  if (DAT_00ce9a18 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce9a18,s___AV__TSExplicitList_UDNOverride_0086f42c,0xfffffffe,0);
    uVar3 = DAT_00ce9a08;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00ce9a00 + uVar3);
    piVar4 = (int *)(DAT_00ce9a00 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ce9a08;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00ce9a08;
      }
    }
  }
  if (DAT_00ce9a04 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00ce9a04 + (uVar3 - *(int *)(DAT_00ce9a04 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00ce9a04;
    *(uint *)(DAT_00ce9a04 + 4) = DAT_00ce9a08;
    DAT_00ce9a04 = 0;
    DAT_00ce9a08 = 0;
  }
  return;
}

