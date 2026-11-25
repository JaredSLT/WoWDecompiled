
void delayload_GetEnvironmentStringsW(void)

{
  Unicows_BindExport("kernel32.dll","GetEnvironmentStringsW",&PTR_FUN_00882488,DAT_00cf76bc,Import_SetLastError_13);
                    /* WARNING: Could not recover jumptable at 0x00415605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882488)();
  return;
}

