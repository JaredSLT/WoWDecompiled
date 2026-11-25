
void __fastcall StormLog_LeaveSlotCs(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00c5a098 + param_1 * 0x18));
  return;
}

