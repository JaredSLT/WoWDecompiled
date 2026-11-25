
void TSExplicitList_SKILLLINEREC_Destroy(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  DAT_00ceabec = &PTR_FUN_00811848;
  DAT_00ceabfc = 0;
  while (((DAT_00ceabf8 & 1) == 0 && (DAT_00ceabf8 != 0))) {
    TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(DAT_00ceabf8);
    TSExplicitList_SKILLLINEREC_UnlinkNode();
  }
  uVar7 = 0;
  uVar4 = DAT_00ceabf8;
  if (DAT_00ceac04 != 0) {
    do {
      iVar1 = iVar6 + DAT_00ceac08;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(uVar2);
        TSExplicitList_SKILLLINEREC_UnlinkNode();
        uVar4 = DAT_00ceabf8;
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar7 < DAT_00ceac04);
  }
  uVar7 = 0;
  if (DAT_00ceac04 != 0) {
    do {
      TSExplicitList_SKILLLINEREC_UnlinkAll();
      uVar7 = uVar7 + 1;
      uVar4 = DAT_00ceabf8;
    } while (uVar7 < DAT_00ceac04);
  }
  if (DAT_00ceac08 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceac08,s___AV__TSExplicitList_USKILLLINER_0086f8bc,0xfffffffe,0);
    uVar4 = DAT_00ceabf8;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    piVar5 = (int *)(DAT_00ceabf0 + uVar4);
    if (*(int *)(DAT_00ceabf0 + uVar4) != 0) {
      iVar6 = TSLink_IsNotLiveNode();
      if (iVar6 == 0) {
        piVar3 = (int *)((int)piVar5 + (piVar5[1] - *(int *)(*piVar5 + 4)));
      }
      else {
        piVar3 = (int *)(piVar5[1] & 0xfffffffe);
      }
      *piVar3 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      uVar4 = DAT_00ceabf8;
    }
  }
  if (DAT_00ceabf4 != 0) {
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)&DAT_00ceabf4 + (uVar4 - *(int *)(DAT_00ceabf4 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = DAT_00ceabf4;
    *(uint *)(DAT_00ceabf4 + 4) = DAT_00ceabf8;
    DAT_00ceabf4 = 0;
    DAT_00ceabf8 = 0;
  }
  return;
}

