
uint Tick500_ReturnCachedOrRefresh(void)

{
  uint uVar1;
  longlong lVar2;
  longlong local_14;
  DWORD local_c;
  uint local_8;
  
  local_c = GetTickCount();
  local_8 = 0;
  local_14 = LockedCmpXchg8bSameValue();
  uVar1 = (uint)((ulonglong)local_14 >> 0x20);
  if ((uVar1 != 0) && ((int)(local_c - (int)local_14) < 500)) {
    return uVar1;
  }
  uVar1 = Crt_CacheTzThenLoctimeNow(0);
  local_8 = local_8 | uVar1;
  lVar2 = LockedCompareExchange64(&local_14);
  if (local_14 != lVar2) {
    return (uint)((ulonglong)lVar2 >> 0x20);
  }
  return local_8;
}

