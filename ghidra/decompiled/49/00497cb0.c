
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_WORDLIST_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00b6e598 = &PTR_FUN_00806464;
  _DAT_00b6e5a8 = 0;
  while (((DAT_00b6e5a4 & 1) == 0 && (DAT_00b6e5a4 != 0))) {
    TSExplicitList_WORDLIST_LinkOrSentinel(DAT_00b6e5a4);
    TSExplicitList_WORDLIST_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b6e5a4;
  if (DAT_00b6e5b0 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b6e5b4;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_WORDLIST_LinkOrSentinel(uVar2);
        TSExplicitList_WORDLIST_UnlinkNode();
        uVar3 = DAT_00b6e5a4;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b6e5b0);
  }
  uVar6 = 0;
  if (DAT_00b6e5b0 != 0) {
    do {
      TSExplicitList_WORDLIST_UnlinkLive();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b6e5a4;
    } while (uVar6 < DAT_00b6e5b0);
  }
  if (DAT_00b6e5b4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6e5b4,s___AV__TSExplicitList_UWORDLIST___00844280,0xfffffffe,0);
    uVar3 = DAT_00b6e5a4;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b6e59c + uVar3);
    piVar4 = (int *)(DAT_00b6e59c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b6e5a4;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b6e5a4;
      }
    }
  }
  if (DAT_00b6e5a0 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b6e5a0 + (uVar3 - *(int *)(DAT_00b6e5a0 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b6e5a0;
    *(uint *)(DAT_00b6e5a0 + 4) = DAT_00b6e5a4;
    DAT_00b6e5a0 = 0;
    DAT_00b6e5a4 = 0;
  }
  return;
}

