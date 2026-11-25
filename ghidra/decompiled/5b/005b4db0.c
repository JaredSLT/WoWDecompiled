
void BitsetC2a378_ClearAfterOrdinal3(uint param_1)

{
  uint *puVar1;
  
  Ordinal_3(param_1);
  if (-1 < (int)param_1) {
    Import_EnterCriticalSection();
    puVar1 = (uint *)(DAT_00c2a378 + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0x1f));
    Import_LeaveCriticalSection_3();
  }
  return;
}

