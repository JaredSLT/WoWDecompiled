
void __fastcall TheOneByteWake_SetField10IfState5(int param_1)

{
  Import_EnterCriticalSection();
  if ((-1 < *(int *)(param_1 + 4)) && (*(int *)(param_1 + 0x10) == 5)) {
    TheOneByteWake_SetField10(7);
  }
  Import_LeaveCriticalSection_3();
  return;
}

