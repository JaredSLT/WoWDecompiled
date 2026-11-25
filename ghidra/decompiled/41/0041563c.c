
void kernel32_GetCPInfo(void)

{
  Unicows_BindExport("kernel32.dll","GetCPInfo",&PTR_FUN_00882478,DAT_00cf76b4,kernel32_GetCPInfo_Fallback);
                    /* WARNING: Could not recover jumptable at 0x0041565b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882478)();
  return;
}

