
void kernel32_GetStringTypeW(void)

{
  Unicows_BindExport("kernel32.dll","GetStringTypeW",&PTR_FUN_008824a0,DAT_00cf76a8,Import_SetLastError_18);
                    /* WARNING: Could not recover jumptable at 0x004156dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824a0)();
  return;
}

