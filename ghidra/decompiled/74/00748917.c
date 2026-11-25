
void delayload_GetClipboardData(void)

{
  Unicows_BindExport("user32.dll","GetClipboardData",&PTR_FUN_008824d0,DAT_00cf7640,user32_GetClipboardData_NotFound);
                    /* WARNING: Could not recover jumptable at 0x00748936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824d0)();
  return;
}

