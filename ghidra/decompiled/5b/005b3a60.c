
void CritSec8_DeleteOnce_Bit2Clear(void)

{
  if ((DAT_00c2a30c & 2) == 0) {
    DAT_00c2a30c = DAT_00c2a30c | 2;
    Import_DeleteCriticalSection_8();
    return;
  }
  return;
}

