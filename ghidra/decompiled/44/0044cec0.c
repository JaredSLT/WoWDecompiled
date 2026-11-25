
void RegisterAtexit_AfterInitB05d38(void)

{
  Crt_AtexitMapOnexitResult(FONTHASHOBJ_ShutdownList);
  return;
}

