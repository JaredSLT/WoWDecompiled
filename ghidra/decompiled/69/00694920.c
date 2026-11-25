
void CMap_FreeCachesThenRefreshTiles(void)

{
  CMapLight_ClearIndex98ThenRelease();
  CMapObj_FreeNodesIfField1c8Zero();
  Ca0620_Release240RecordsAndUnlink();
  RetOnly_49();
  CGxTexCache_FreeBuckets();
  DAT_0086a2d0 = 1;
  CMap_RefreshTilesDoodadsWmos();
  AsyncFileReadWaitAll_ProgressDrain();
  DAT_0086a2d0 = 0;
  DAT_00c62954 = 1;
  return;
}

