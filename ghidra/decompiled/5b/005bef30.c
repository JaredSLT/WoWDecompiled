
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CLightList_DestroyStatic(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if ((DAT_00c2a721 & 1) != 0) {
    return;
  }
  DAT_00c2a721 = DAT_00c2a721 | 1;
  DAT_00c2a66c = &PTR_FUN_0080a824;
  while (uVar3 = DAT_00c2a69c, (DAT_00c2a69c & 1) == 0) {
    if ((DAT_00c2a69c == 0) || (DAT_00c2a69c == 0)) goto LAB_005bef85;
    CLightList_DrainAndUnlink();
    CLightList_UnlinkTwoEmbedded();
    SMem3_FreeLockedAlways1(uVar3,s___AUCLightList___0085f428,0xfffffffe,0);
  }
LAB_005befbb:
  if (DAT_00c2a698 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar2 = (int *)((int)&DAT_00c2a698 + (uVar3 - *(int *)(DAT_00c2a698 + 4)));
    }
    else {
      piVar2 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar2 = DAT_00c2a698;
    *(uint *)(DAT_00c2a698 + 4) = DAT_00c2a69c;
    DAT_00c2a698 = 0;
    DAT_00c2a69c = 0;
  }
  DAT_00c2a66c = &PTR_FUN_0080a834;
  _DAT_00c2a67c = 0;
  while (((DAT_00c2a678 & 1) == 0 && (DAT_00c2a678 != 0))) {
    CLightList_PtrPlusOffsetOrNext(DAT_00c2a678);
    CLightList_UnlinkNode();
  }
  if (DAT_00c2a684 != 0) {
    uVar3 = 0;
    do {
      CLightList_UnlinkChain();
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00c2a684);
  }
  TSExplicitList_CLightList_FreeBuckets();
  while (((DAT_00c2a678 & 1) == 0 && (DAT_00c2a678 != 0))) {
    CLightList_PtrPlusOffsetOrNext(DAT_00c2a678);
    CLightList_UnlinkNode();
  }
  CLightList_UnlinkNode();
  return;
LAB_005bef85:
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    piVar2 = (int *)(DAT_00c2a694 + uVar3);
    if (*piVar2 != 0) {
      piVar1 = (int *)CLightList_LinkNextOrMasked(0xffffffff);
      *piVar1 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00c2a69c;
    }
  }
  goto LAB_005befbb;
}

