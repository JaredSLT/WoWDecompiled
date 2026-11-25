
void CTextureHash_ResetGlobalsRebase_AndAtexit(void)

{
  CTextureHash_ResetGlobalsRebase();
  Crt_AtexitMapOnexitResult(CTextureHash_ShutdownManager);
  return;
}

