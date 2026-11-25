
void delayload_CallWindowProcA(void)

{
  Unicows_BindExport("user32.dll","CallWindowProcA",&PTR_FUN_008824c4,DAT_00cf7644,Import_SetLastError_24);
                    /* WARNING: Could not recover jumptable at 0x0074890b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824c4)();
  return;
}

