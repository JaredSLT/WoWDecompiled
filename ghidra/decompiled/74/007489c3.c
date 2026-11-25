
void delayload_RegQueryValueExW(void)

{
  Unicows_BindExport("advapi32.dll","RegQueryValueExW",&PTR_FUN_0088244c,DAT_00cf7630,Code_6a7858c2_15);
                    /* WARNING: Could not recover jumptable at 0x007489e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088244c)();
  return;
}

