
void RegisterAtexit_AfterZero_Package(void)

{
  Crt_AtexitMapOnexitResult(Package_FreeTable);
  return;
}

