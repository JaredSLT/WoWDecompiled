
void GxFontSys_InitDescFtModulesQuads(void)

{
  BATCHEDRENDERFONTDESC_InitIdx();
  Stream_AllocRecordAnd8k();
  FT_AddEachModuleUntilNull();
  CGxFont_RefreshScaleIfScreenChanged();
  InitRedYellowGreenQuadVerts();
  return;
}

