
void delayload_DrawTextExW(void)

{
  Unicows_BindExport("user32.dll","DrawTextExW",&PTR_FUN_008824c8,DAT_00cf7620,Import_SetLastError_25);
                    /* WARNING: Could not recover jumptable at 0x00748a8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824c8)();
  return;
}

