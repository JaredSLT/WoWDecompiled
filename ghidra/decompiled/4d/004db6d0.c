
void TaxiMap_ReleaseBlpTexture(void)

{
  if (DAT_00bb4a78 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    DAT_00bb4a78 = 0;
  }
  return;
}

