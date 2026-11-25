
void delayload_RemovePropA(void)

{
  Unicows_BindExport("user32.dll","RemovePropA",&PTR_FUN_008824e0,DAT_00cf7650,user32_RemovePropA_NotFound);
                    /* WARNING: Could not recover jumptable at 0x0074888a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824e0)();
  return;
}

