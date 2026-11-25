
void RegisterAtexit_CMapObj_CGxTexPtrs(void)

{
  Crt_AtexitMapOnexitResult(CMapObj_CGxTexPtrs_AtexitFree);
  return;
}

