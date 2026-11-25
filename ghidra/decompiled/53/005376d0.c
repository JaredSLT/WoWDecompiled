
void Tls_SetValueUnlessCachedErrorMatches(void)

{
  int iVar1;
  
  iVar1 = thunk_SErr_TlsGetOrCachedError();
  if (iVar1 != DAT_00c0d454) {
    thunk_Import_TlsSetValue();
    return;
  }
  return;
}

