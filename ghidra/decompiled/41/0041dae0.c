
void EvtTls_AllocIndex(void)

{
  DAT_00883e68 = TlsAlloc();
  Import_TlsSetValue();
  return;
}

