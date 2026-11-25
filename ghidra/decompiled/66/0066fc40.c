
void CMapLight_DrainThenClearC7b748(void)

{
  CMapLight_DrainC7b2dcToFreelist();
  CMap_Release4000SlotsAndSky();
  DAT_00c7b748 = 0;
  return;
}

