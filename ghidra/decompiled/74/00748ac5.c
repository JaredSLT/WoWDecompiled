
void delayload_GetFullPathNameW(void)

{
  Unicows_BindExport("kernel32.dll","GetFullPathNameW",&PTR_FUN_00882490,DAT_00cf7618,Import_SetLastError_15);
                    /* WARNING: Could not recover jumptable at 0x00748ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882490)();
  return;
}

