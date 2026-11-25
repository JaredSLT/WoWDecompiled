
void delayload_FindFirstFileW(void)

{
  Unicows_BindExport("kernel32.dll","FindFirstFileW",&PTR_FUN_0088246c,DAT_00cf7668,Import_SetLastError_7);
                    /* WARNING: Could not recover jumptable at 0x00748788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088246c)();
  return;
}

