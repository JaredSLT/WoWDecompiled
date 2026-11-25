
void delayload_RegOpenKeyExW(void)

{
  Unicows_BindExport("advapi32.dll","RegOpenKeyExW",&PTR_FUN_00882448,DAT_00cf762c,Code_6a7858c2_11);
                    /* WARNING: Could not recover jumptable at 0x00748a0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882448)();
  return;
}

