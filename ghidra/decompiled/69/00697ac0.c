
void CMap_Release4000SlotsAndSky(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  CMapLight_ClearIndex98ThenRelease();
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00c92078 + uVar3) != 0) {
      iVar1 = *(int *)(*(int *)((int)&DAT_00c92078 + uVar3) + 0x8c8);
      if (iVar1 != 0) {
        ClearField4ThenPushNodeOnList_0c(iVar1);
      }
      iVar1 = *(int *)((int)&DAT_00c92078 + uVar3);
      if (iVar1 != 0) {
        UnlinkRelativePair_IfFirstSet();
        RetOnly_304();
        Freelist_PushNodeDecLive(iVar1,0,0);
      }
      *(undefined4 *)((int)&DAT_00c92078 + uVar3) = 0;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x4000);
  if (((DAT_00c9e358 & 1) != 0) || (uVar3 = DAT_00c9e358, DAT_00c9e358 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar3 = *(uint *)(DAT_00c9e350 + 4 + uVar3);
    CMapLight_UnlinkDecShortAndFree();
    CMapLight_ReleaseIfShortEZeroThenClearDayNight();
  }
  if (((DAT_00c962bc & 1) != 0) || (uVar3 = DAT_00c962bc, DAT_00c962bc == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar2 = *(uint *)(DAT_00c962b4 + 4 + uVar3);
    iVar1 = *(int *)(uVar3 + 4);
    CMapLight_UnlinkDecShortAndFree();
    uVar3 = uVar2;
    if (-1 < (char)((uint)*(undefined4 *)(iVar1 + 8) >> 8)) {
      Object_ReleaseLightsModelThenFade168();
    }
  }
  CMapObj_FreeNodesIfField1c8Zero();
  Ca0620_Release240RecordsAndUnlink();
  CDetailDoodad_FreeNodesReleaseVtxIdx();
  CMapChunk_FreeNodesReleaseVtxIdx();
  CChunkLiquid_FreeNodesReleaseBufsSetFlag();
  SetCa8084ToOne();
  CGxDevice_VtableBcDrainTwoCounts();
  RetOnly_49();
  CGxTexCache_FreeBuckets();
  SkyM2_ReleaseListAndDevice();
  CMapLight_SweepFlags4And10ThenRelease();
  DAT_00c9e380 = 0;
  DAT_00c9e384 = 0;
  return;
}

