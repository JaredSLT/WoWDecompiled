
void CMapLight_CopyAabbGlobalsThen94920(void)

{
  Vec3_WritePaddedAabbsAndClamp1024();
  DAT_00c7b2e4 = DAT_00c63274;
  DAT_00c7b2e8 = DAT_00c63278;
  DAT_00c7b2ec = DAT_00c6327c;
  DAT_00c7b2f0 = DAT_00c63280;
  CMap_FreeCachesThenRefreshTiles();
  return;
}

