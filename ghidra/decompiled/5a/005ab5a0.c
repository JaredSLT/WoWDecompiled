
void __fastcall Login_ReportChecksumIfLinked(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00c28120 != 0) {
    LoginState_ReportChecksum(param_1,param_2);
  }
  return;
}

