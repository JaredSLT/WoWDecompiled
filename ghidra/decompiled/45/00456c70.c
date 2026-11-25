
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FOOTSTEPSNDCACHE_ShutdownList(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00b05f50 = &PTR_FUN_00803148;
  _DAT_00b05f60 = 0;
  while (((DAT_00b05f5c & 1) == 0 && (DAT_00b05f5c != 0))) {
    FOOTSTEPSNDCACHE_NodeAtOffsetOrSentinel(DAT_00b05f5c);
    FOOTSTEPSNDCACHE_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b05f5c;
  if (DAT_00b05f68 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b05f6c;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        FOOTSTEPSNDCACHE_NodeAtOffsetOrSentinel(uVar2);
        FOOTSTEPSNDCACHE_UnlinkNode();
        uVar3 = DAT_00b05f5c;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b05f68);
  }
  uVar6 = 0;
  if (DAT_00b05f68 != 0) {
    do {
      FOOTSTEPSNDCACHE_UnlinkChainAndSentinel();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b05f5c;
    } while (uVar6 < DAT_00b05f68);
  }
  if (DAT_00b05f6c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b05f6c,s___AV__TSExplicitList_UFOOTSTEPSN_00835ab0,0xfffffffe,0);
    uVar3 = DAT_00b05f5c;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b05f54 + uVar3);
    piVar4 = (int *)(DAT_00b05f54 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b05f5c;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b05f5c;
      }
    }
  }
  if (DAT_00b05f58 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b05f58 + (uVar3 - *(int *)(DAT_00b05f58 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b05f58;
    *(uint *)(DAT_00b05f58 + 4) = DAT_00b05f5c;
    DAT_00b05f58 = 0;
    DAT_00b05f5c = 0;
  }
  return;
}

