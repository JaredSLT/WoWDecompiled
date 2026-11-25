
void delayload_CreateProcessW(void)

{
  Unicows_BindExport("kernel32.dll","CreateProcessW",&PTR_FUN_00882464,DAT_00cf7634,Import_SetLastError_5);
                    /* WARNING: Could not recover jumptable at 0x007489b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882464)();
  return;
}

