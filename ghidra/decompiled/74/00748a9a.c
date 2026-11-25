
void delayload_GetDriveTypeW(void)

{
  Unicows_BindExport("kernel32.dll","GetDriveTypeW",&PTR_FUN_00882484,DAT_00cf761c,Import_SetLastError_12);
                    /* WARNING: Could not recover jumptable at 0x00748ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882484)();
  return;
}

