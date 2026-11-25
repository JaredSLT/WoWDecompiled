
void Crt_FreeLockTable_ThenTlsFree0082f34c(void)

{
  Crt_DeleteCriticalSections_DAT0082f410();
  if (DAT_0082f34c != 0xffffffff) {
    TlsFree(DAT_0082f34c);
    DAT_0082f34c = 0xffffffff;
  }
  return;
}

