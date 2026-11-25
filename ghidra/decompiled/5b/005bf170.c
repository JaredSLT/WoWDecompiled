
void RegisterAtexit_After_CGxuLight_InitStatic(void)

{
  Crt_AtexitMapOnexitResult(CGxuLight_StaticDtorFreeMem);
  return;
}

