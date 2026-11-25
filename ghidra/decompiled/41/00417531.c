
void DelayLoad_SHChangeNotify(void)

{
  HMODULE pHVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  
  pcVar2 = "SHChangeNotify";
  pHVar1 = GetModuleHandleA("shell32.dll");
  UNRECOVERED_JUMPTABLE = (code *)_GetProcAddressInternal_8(pHVar1,pcVar2);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0041754b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  SetLastError(0x7f);
  return;
}

