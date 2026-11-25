
void CDetailDoodad_ReleaseFreeVtxClearGxPtr(void)

{
  CDetailDoodadInst_ReleaseAll();
  CDetailDoodad_FreeNodesReleaseVtxIdx();
  if (DAT_00caf79c != 0) {
    CGxDevice_VtableBcIfPtr();
  }
  DAT_00caf79c = 0;
  return;
}

