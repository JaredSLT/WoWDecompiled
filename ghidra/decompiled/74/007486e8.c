
void delayload_SetCurrentDirectoryW(void)

{
  Unicows_BindExport("kernel32.dll","SetCurrentDirectoryW",&PTR_FUN_008824b8,DAT_00cf7674,Import_SetLastError_22);
                    /* WARNING: Could not recover jumptable at 0x00748707. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824b8)();
  return;
}

