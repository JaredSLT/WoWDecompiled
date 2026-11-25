
void delayload_GetWindowLongA(void)

{
  Unicows_BindExport("user32.dll","GetWindowLongA",&PTR_FUN_008824d8,DAT_00cf765c,user32_GetWindowLongA_NotFound);
                    /* WARNING: Could not recover jumptable at 0x00748809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824d8)();
  return;
}

