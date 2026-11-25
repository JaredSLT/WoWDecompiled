
void delayload_CreateDirectoryW(void)

{
  Unicows_BindExport("kernel32.dll","CreateDirectoryW",&PTR_FUN_0088245c,DAT_00cf767c,Import_SetLastError_3);
                    /* WARNING: Could not recover jumptable at 0x007486b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0088245c)();
  return;
}

