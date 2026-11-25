
void delayload_RegSetValueExW(void)

{
  Unicows_BindExport("advapi32.dll","RegSetValueExW",&PTR_FUN_00882450,DAT_00cf7628,Code_6a7858c2_18);
                    /* WARNING: Could not recover jumptable at 0x00748a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882450)();
  return;
}

