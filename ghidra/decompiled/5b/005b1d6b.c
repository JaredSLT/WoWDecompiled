
void LoginState_ReportDownloadFile(void)

{
  int unaff_EBP;
  int *unaff_EDI;
  
  SStr_CopyCapped(unaff_EBP + -0x20,s_LOGIN_STATE_DOWNLOADFILE_00836e28,0x20);
  SStr_CopyCapped(unaff_EBP + -0x40,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*unaff_EDI + 0x10))();
  return;
}

