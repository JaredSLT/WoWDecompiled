
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SPAMCHECK_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00b4fe18 = &PTR_FUN_00806484;
  _DAT_00b4fe28 = 0;
  while (((DAT_00b4fe24 & 1) == 0 && (DAT_00b4fe24 != 0))) {
    TSExplicitList_SPAMCHECK_LinkOrSentinel(DAT_00b4fe24);
    SPAMCHECK_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b4fe24;
  if (DAT_00b4fe30 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b4fe34;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_SPAMCHECK_LinkOrSentinel(uVar2);
        SPAMCHECK_UnlinkNode();
        uVar3 = DAT_00b4fe24;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b4fe30);
  }
  uVar6 = 0;
  if (DAT_00b4fe30 != 0) {
    do {
      TSExplicitList_SPAMCHECK_UnlinkLive();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b4fe24;
    } while (uVar6 < DAT_00b4fe30);
  }
  if (DAT_00b4fe34 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4fe34,s___AV__TSExplicitList_USPAMCHECK__008442f8,0xfffffffe,0);
    uVar3 = DAT_00b4fe24;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b4fe1c + uVar3);
    piVar4 = (int *)(DAT_00b4fe1c + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b4fe24;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b4fe24;
      }
    }
  }
  if (DAT_00b4fe20 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b4fe20 + (uVar3 - *(int *)(DAT_00b4fe20 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b4fe20;
    *(uint *)(DAT_00b4fe20 + 4) = DAT_00b4fe24;
    DAT_00b4fe20 = 0;
    DAT_00b4fe24 = 0;
  }
  return;
}

