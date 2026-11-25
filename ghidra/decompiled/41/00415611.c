
void delayload_GetProcAddress_kernel32(void)

{
  Unicows_BindExport("kernel32.dll","GetProcAddress",&PTR_FUN_0088249c,DAT_00cf76b8,
               _GetProcAddressInternal_8);
                    /* WARNING: Could not recover jumptable at 0x00415630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088249c)();
  return;
}

