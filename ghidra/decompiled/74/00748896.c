
void delayload_EnableWindow(void)

{
  Unicows_BindExport("user32.dll","EnableWindow",&PTR_FUN_008824cc,DAT_00cf764c,user32_EnableWindow_NotFound);
                    /* WARNING: Could not recover jumptable at 0x007488b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824cc)();
  return;
}

