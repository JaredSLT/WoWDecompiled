
void delayload_RegCreateKeyExW(void)

{
  Unicows_BindExport("advapi32.dll","RegCreateKeyExW",&PTR_FUN_00882444,DAT_00cf7624,Code_6a7858c2_3);
                    /* WARNING: Could not recover jumptable at 0x00748a63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882444)();
  return;
}

