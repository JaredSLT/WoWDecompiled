
void DelayLoad_GetLocaleInfoW(void)

{
  Unicows_BindExport("kernel32.dll","GetLocaleInfoW",&PTR_FUN_00882494,DAT_00cf76a0,Import_SetLastError_16);
                    /* WARNING: Could not recover jumptable at 0x00415732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882494)();
  return;
}

