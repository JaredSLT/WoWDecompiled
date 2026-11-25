
void delayload_DeleteFileW(void)

{
  Unicows_BindExport("kernel32.dll","DeleteFileW",&PTR_FUN_00882468,DAT_00cf7680,Import_SetLastError_6);
                    /* WARNING: Could not recover jumptable at 0x00748686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882468)();
  return;
}

