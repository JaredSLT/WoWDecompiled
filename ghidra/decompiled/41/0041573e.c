
void kernel32_CompareStringW(void)

{
  Unicows_BindExport("kernel32.dll","CompareStringW",&PTR_FUN_00882454,DAT_00cf769c,Import_SetLastError);
                    /* WARNING: Could not recover jumptable at 0x0041575d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882454)();
  return;
}

