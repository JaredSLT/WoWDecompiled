
void delayload_kernel32_CreateFileW(void)

{
  Unicows_BindExport("kernel32.dll","CreateFileW",&PTR_FUN_00882460,DAT_00cf7694,Import_SetLastError_4);
                    /* WARNING: Could not recover jumptable at 0x007485af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882460)();
  return;
}

