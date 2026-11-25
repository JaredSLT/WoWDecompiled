
void delayload_GetModuleFileNameW(void)

{
  Unicows_BindExport("kernel32.dll","GetModuleFileNameW",&PTR_FUN_00882498,DAT_00cf7660,Import_SetLastError_17);
                    /* WARNING: Could not recover jumptable at 0x007487de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882498)();
  return;
}

