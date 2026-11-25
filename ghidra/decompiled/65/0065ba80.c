
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RGN_GlobalStaticDtor(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  DAT_00c5a290 = &PTR_FUN_0080eec4;
  while ((uVar4 = DAT_00c5a2c0, (DAT_00c5a2c0 & 1) == 0 && (DAT_00c5a2c0 != 0))) {
    RGN_FreeFoundParamPtr();
    RGN_FreeRectFPtr();
    RGN_FreeSourcePtr();
    RGN_UnlinkPairNodes();
    SMem3_FreeLockedAlways1(uVar4,s___AURGN___00866ac4,0xfffffffe,0);
  }
  while ((iVar1 = TSLink_IsNotLiveNode(), iVar1 == 0 && (DAT_00c5a2c0 != 0))) {
    piVar2 = (int *)RGN_AddInts();
    if (*piVar2 != 0) {
      piVar3 = (int *)RGN_NextLinkOrMasked(0xffffffff);
      *piVar3 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
  }
  if (DAT_00c5a2bc != 0) {
    piVar2 = (int *)RGN_NextLinkOrMasked(0xffffffff);
    *piVar2 = DAT_00c5a2bc;
    *(uint *)(DAT_00c5a2bc + 4) = DAT_00c5a2c0;
    DAT_00c5a2bc = 0;
    DAT_00c5a2c0 = 0;
  }
  DAT_00c5a290 = &PTR_FUN_0080eed4;
  _DAT_00c5a2a0 = 0;
  while ((iVar1 = TSLink_IsNotLiveNode(), iVar1 == 0 && (DAT_00c5a29c != 0))) {
    RGN_LinkAtOffsetOrSentinel(DAT_00c5a29c);
    RGN_UnlinkAndClearLinks();
  }
  uVar4 = 0;
  if (DAT_00c5a2a8 != 0) {
    do {
      TSExplicitList_RGN_UnlinkAll();
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00c5a2a8);
  }
  TSExplicitList_RGN_FreeBuckets();
  iVar1 = RGN_LivePrevOrZero();
  while (iVar1 != 0) {
    RGN_LinkAtOffsetOrSentinel(iVar1);
    RGN_UnlinkAndClearLinks();
    iVar1 = RGN_LivePrevOrZero();
  }
  RGN_UnlinkAndClearLinks();
  return;
}

