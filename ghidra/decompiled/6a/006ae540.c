
void CMapChunk_DrainCountsThenFreeVtxIdx(void)

{
  CGxDevice_VtableBcDrainTwoCounts();
  CMapChunk_FreeNodesReleaseVtxIdx();
  return;
}

