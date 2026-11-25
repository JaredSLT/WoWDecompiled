
void Glue_AdvanceIfLoginToken(void)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(&DAT_00b41478,s_login_0082e3e0,0x7fffffff);
  if (iVar1 == 0) {
    ClientServices_GetLogonObject();
    WowConn_Wake194IfByte5();
    return;
  }
  return;
}

