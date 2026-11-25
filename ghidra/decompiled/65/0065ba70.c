
void RGN_RegisterGlobalDtor(void)

{
  Crt_AtexitMapOnexitResult(RGN_GlobalStaticDtor);
  return;
}

