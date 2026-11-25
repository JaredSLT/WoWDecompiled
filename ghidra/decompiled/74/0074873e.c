
void delayload_FindNextFileW(void)

{
  Unicows_BindExport("kernel32.dll","FindNextFileW",&PTR_FUN_00882470,DAT_00cf766c,Import_SetLastError_8);
                    /* WARNING: Could not recover jumptable at 0x0074875d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882470)();
  return;
}

