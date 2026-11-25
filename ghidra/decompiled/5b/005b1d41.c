
void LoginState_ReportAuthenticated(void)

{
  int unaff_EBP;
  int *unaff_EDI;
  
  SStr_CopyCapped(unaff_EBP + -0x20,s_LOGIN_STATE_AUTHENTICATED_00836e58,0x20);
  SStr_CopyCapped(unaff_EBP + -0x40,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*unaff_EDI + 0x10))();
  return;
}

