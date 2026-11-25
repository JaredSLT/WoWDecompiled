
void __fastcall OsNet_LOOPCONN_LockOwnerCall0c(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1[0x18] + 0x20));
                    /* WARNING: Could not recover jumptable at 0x0043d2f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}

