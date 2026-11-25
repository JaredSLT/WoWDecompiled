
void RegisterAtexit_CDetailDoodad_CGxBufPtrs(void)

{
  Crt_AtexitMapOnexitResult(CDetailDoodad_CGxBufPtrs_AtexitFree);
  return;
}

