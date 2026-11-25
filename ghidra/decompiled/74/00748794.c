
void delayload_GetDiskFreeSpaceExW(void)

{
  Unicows_BindExport("kernel32.dll","GetDiskFreeSpaceExW",&PTR_FUN_00882480,DAT_00cf7664,Import_SetLastError_11);
                    /* WARNING: Could not recover jumptable at 0x007487b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00882480)();
  return;
}

