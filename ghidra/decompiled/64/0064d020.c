
void __fastcall SErr_InitOnceAndEnter(LPCRITICAL_SECTION param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedIncrement(&DAT_00865cf0);
  if (LVar1 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c53be0);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c53d18);
    EnterCriticalSection(param_1);
    return;
  }
  InterlockedDecrement(&DAT_00865cf0);
  EnterCriticalSection(param_1);
  return;
}

