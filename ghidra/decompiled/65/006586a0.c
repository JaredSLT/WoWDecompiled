
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SEvt_DecCountCloseHandles_c54074(void)

{
  LONG LVar1;
  
  SSync_ZeroThenSpinTwiceIfExchange_c54074();
  if (DAT_00c54040 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar1 = InterlockedExchange((LONG *)&DAT_00c5403c,1);
    } while (LVar1 != 0);
    if (DAT_00c54040 == (LPCRITICAL_SECTION)0x0) {
      DAT_00c54040 = (LPCRITICAL_SECTION)&DAT_00c54044;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c54044);
    }
    _DAT_00c5403c = 0;
  }
  EnterCriticalSection(DAT_00c54040);
  DAT_00c54074 = DAT_00c54074 + -1;
  if (DAT_00c54074 == 0) {
    CloseHandle_Banks400_FromC54078_ThenFreeLib();
  }
  LeaveCriticalSection(DAT_00c54040);
  return;
}

