
void delayload_GetPropA(void)

{
  Unicows_BindExport("user32.dll","GetPropA",&PTR_FUN_008824d4,DAT_00cf7658,user32_GetPropA_NotFound);
                    /* WARNING: Could not recover jumptable at 0x00748834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824d4)();
  return;
}

