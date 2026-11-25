
void kernel32_LCMapStringW(void)

{
  Unicows_BindExport("kernel32.dll","LCMapStringW",&PTR_FUN_008824a8,DAT_00cf76ac,Import_SetLastError_19);
                    /* WARNING: Could not recover jumptable at 0x004156b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824a8)();
  return;
}

