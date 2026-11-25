
void DelayLoad_IsValidCodePage(void)

{
  Unicows_BindExport("kernel32.dll","IsValidCodePage",&PTR_FUN_008824a4,DAT_00cf76a4,kernel32_IsValidCodePage_NotFound);
                    /* WARNING: Could not recover jumptable at 0x00415707. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824a4)();
  return;
}

