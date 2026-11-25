
void __fastcall SpellVisual_FreeChainLightAndUnlink(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  while ((uVar4 = param_1[0x50], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    if (*(int *)(uVar4 + 0x14) != 0) {
      M2Model_Release();
    }
    SpellList_UnlinkIfHeadLive();
    Freelist_PushNodeDecLive(uVar4,0,0);
  }
  if (param_1[0x43] != 0) {
    CMapLight_UnlinkBothListsThenRelease();
  }
  piVar3 = param_1 + 0x4f;
  while (((param_1[0x50] & 1U) == 0 && (param_1[0x50] != 0))) {
    SpellVisual_SpawnShard_UnlinkNode();
  }
  if (*piVar3 != 0) {
    piVar2 = (int *)SpellList_ReturnAdjustedLink(0xffffffff);
    *piVar2 = *piVar3;
    *(int *)(*piVar3 + 4) = param_1[0x50];
    *piVar3 = 0;
    param_1[0x50] = 0;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar4 = param_1[1];
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar4 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

