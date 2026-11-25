
void RegisterAtexit_AfterZero_NamesReserved(void)

{
  Crt_AtexitMapOnexitResult(NamesReserved_FreeTable);
  return;
}

