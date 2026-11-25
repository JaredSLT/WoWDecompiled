
void delayload_SetWindowLongA(void)

{
  Unicows_BindExport("user32.dll","SetWindowLongA",&PTR_FUN_008824e8,DAT_00cf7648,user32_SetWindowLongA_NotFound);
                    /* WARNING: Could not recover jumptable at 0x007488e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824e8)();
  return;
}

