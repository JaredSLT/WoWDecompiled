
void __fastcall Store_Crt_ExitCodeFastNoReturn(undefined4 param_1)

{
  UINT uExitCode;
  
  DAT_00c53bd8 = param_1;
  Crt_ExitCodeFastNoReturn(param_1);
  DAT_00c53bd8 = uExitCode;
                    /* WARNING: Subroutine does not return */
  ExitProcess(uExitCode);
}

