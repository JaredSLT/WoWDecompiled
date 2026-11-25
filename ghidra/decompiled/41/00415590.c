
void delayload_FreeEnvironmentStringsW(void)

{
  Unicows_BindExport("kernel32.dll","FreeEnvironmentStringsW",&PTR_FUN_00882474,DAT_00cf76c4,Import_SetLastError_9)
  ;
                    /* WARNING: Could not recover jumptable at 0x004155af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882474)();
  return;
}

