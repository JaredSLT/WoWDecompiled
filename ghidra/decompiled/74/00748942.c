
void delayload_SetWindowTextW(void)

{
  Unicows_BindExport("user32.dll","SetWindowTextW",&PTR_FUN_008824ec,DAT_00cf763c,Import_SetLastError_26);
                    /* WARNING: Could not recover jumptable at 0x00748961. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824ec)();
  return;
}

