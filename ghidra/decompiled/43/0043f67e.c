
void __fastcall OsNet_TailCallVfunc24_B(int *param_1)

{
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043f68e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x24))();
  return;
}

