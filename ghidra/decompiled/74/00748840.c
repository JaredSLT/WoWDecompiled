
void delayload_SetPropA(void)

{
  Unicows_BindExport("user32.dll","SetPropA",&PTR_FUN_008824e4,DAT_00cf7654,user32_SetPropA_NotFound);
                    /* WARNING: Could not recover jumptable at 0x0074885f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824e4)();
  return;
}

