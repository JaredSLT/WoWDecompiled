
void __fastcall OsNet_LockConnAndCall0c(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
                    /* WARNING: Could not recover jumptable at 0x0043cba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}

