
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_PROFANITYCHECK_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00b50548 = &PTR_FUN_00806474;
  _DAT_00b50558 = 0;
  while (((DAT_00b50554 & 1) == 0 && (DAT_00b50554 != 0))) {
    TSExplicitList_PROFANITYCHECK_LinkOrSentinel(DAT_00b50554);
    PROFANITYCHECK_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b50554;
  if (DAT_00b50560 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b50564;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_PROFANITYCHECK_LinkOrSentinel(uVar2);
        PROFANITYCHECK_UnlinkNode();
        uVar3 = DAT_00b50554;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b50560);
  }
  uVar6 = 0;
  if (DAT_00b50560 != 0) {
    do {
      TSExplicitList_PROFANITYCHECK_UnlinkLive();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b50554;
    } while (uVar6 < DAT_00b50560);
  }
  if (DAT_00b50564 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b50564,s___AV__TSExplicitList_UPROFANITYC_008442b8,0xfffffffe,0);
    uVar3 = DAT_00b50554;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b5054c + uVar3);
    piVar4 = (int *)(DAT_00b5054c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b50554;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b50554;
      }
    }
  }
  if (DAT_00b50550 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b50550 + (uVar3 - *(int *)(DAT_00b50550 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b50550;
    *(uint *)(DAT_00b50550 + 4) = DAT_00b50554;
    DAT_00b50550 = 0;
    DAT_00b50554 = 0;
  }
  return;
}

