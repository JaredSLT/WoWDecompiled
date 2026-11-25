
void delayload_RemoveDirectoryW(void)

{
  Unicows_BindExport("kernel32.dll","RemoveDirectoryW",&PTR_FUN_008824b4,DAT_00cf7678,Import_SetLastError_21);
                    /* WARNING: Could not recover jumptable at 0x007486dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824b4)();
  return;
}

