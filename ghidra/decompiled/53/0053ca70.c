
void RegisterAtexit_AfterZero_ServerMessages(void)

{
  Crt_AtexitMapOnexitResult(ServerMessages_FreeTable);
  return;
}

