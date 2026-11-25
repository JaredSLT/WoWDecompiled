
void delayload_kernel32_GetFileAttributesW(void)

{
  Unicows_BindExport("kernel32.dll","GetFileAttributesW",&PTR_FUN_0088248c,DAT_00cf7690,Import_SetLastError_14);
                    /* WARNING: Could not recover jumptable at 0x007485da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088248c)();
  return;
}

