
void delayload_MoveFileW(void)

{
  Unicows_BindExport("kernel32.dll","MoveFileW",&PTR_FUN_008824ac,DAT_00cf7688,Import_SetLastError_20);
                    /* WARNING: Could not recover jumptable at 0x00748630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824ac)();
  return;
}

