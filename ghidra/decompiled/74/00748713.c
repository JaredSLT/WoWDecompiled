
void delayload_GetCurrentDirectoryW(void)

{
  Unicows_BindExport("kernel32.dll","GetCurrentDirectoryW",&PTR_FUN_0088247c,DAT_00cf7670,Import_SetLastError_10);
                    /* WARNING: Could not recover jumptable at 0x00748732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088247c)();
  return;
}

