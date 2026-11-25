
void delayload_MessageBoxW(void)

{
  Unicows_BindExport("user32.dll","MessageBoxW",&PTR_FUN_008824dc,DAT_00cf7638,user32_MessageBoxW_NotFound);
                    /* WARNING: Could not recover jumptable at 0x0074898c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824dc)();
  return;
}

