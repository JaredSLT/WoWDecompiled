
undefined1 TheTileLoader_InitOrReleaseVerts(void)

{
  char cVar1;
  
  cVar1 = SegmentCount();
  if (cVar1 != '\0') {
    cVar1 = TheTileLoader();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  DYNAMICELEMENTVERT_ReleaseTable();
  return 0;
}

