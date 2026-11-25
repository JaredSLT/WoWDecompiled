
void __fastcall CreateEventA_ManualResetInitialClear(LPCSTR param_1)

{
  CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,param_1);
  return;
}

