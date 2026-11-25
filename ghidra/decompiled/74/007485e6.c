
void delayload_SetFileAttributesW(void)

{
  Unicows_BindExport("kernel32.dll","SetFileAttributesW",&PTR_FUN_008824bc,DAT_00cf768c,Import_SetLastError_23);
                    /* WARNING: Could not recover jumptable at 0x00748605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824bc)();
  return;
}

