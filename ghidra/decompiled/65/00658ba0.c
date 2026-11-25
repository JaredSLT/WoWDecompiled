
void __fastcall FlagOneAndSetEvent_c54074(undefined4 *param_1)

{
  *param_1 = 1;
  if (param_1[1] != 0) {
    SetEvent((HANDLE)(&DAT_00c54074)[(uint)param_1[1] >> 0x15]);
  }
  return;
}

