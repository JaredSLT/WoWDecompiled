
void delayload_WideCharToMultiByte(void)

{
  Unicows_BindExport("kernel32.dll","WideCharToMultiByte",&PTR_FUN_008824c0,DAT_00cf76c0,
               FID_conflict__GodotFailWideCharToMultiByte_32);
                    /* WARNING: Could not recover jumptable at 0x004155da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_008824c0)();
  return;
}

