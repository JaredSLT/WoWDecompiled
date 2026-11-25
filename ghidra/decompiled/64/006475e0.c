
void SThread_CreateStoreHandleOnce(void)

{
  if (DAT_00c5251f == '\0') {
    SThread_CreateStoreHandle(&DAT_00c520a4,0);
    DAT_00c5251f = '\x01';
  }
  return;
}

