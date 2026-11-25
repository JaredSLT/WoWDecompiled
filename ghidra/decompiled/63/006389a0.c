
void RegisterAtexit_AfterInitConsoleLineSentinel_c4e9a8(void)

{
  Crt_AtexitMapOnexitResult(UnlinkConsoleLineChain_c4e9ac);
  return;
}

