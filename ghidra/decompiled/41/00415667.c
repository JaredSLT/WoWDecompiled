
void kernel32_MultiByteToWideChar(void)

{
  Unicows_BindExport("kernel32.dll","MultiByteToWideChar",&PTR_FUN_008824b0,DAT_00cf76b0,
               _GodotFailMultiByteToWideChar_24);
                    /* WARNING: Could not recover jumptable at 0x00415686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824b0)();
  return;
}

