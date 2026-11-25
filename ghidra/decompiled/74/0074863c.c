
void delayload_CopyFileW(void)

{
  Unicows_BindExport("kernel32.dll","CopyFileW",&PTR_FUN_00882458,DAT_00cf7684,Import_SetLastError_2);
                    /* WARNING: Could not recover jumptable at 0x0074865b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882458)();
  return;
}

