
void switchD_005b1ce6::caseD_2(void)

{
  int unaff_EBP;
  int *unaff_EDI;
  
  SStr_CopyCapped(unaff_EBP + -0x20,s_LOGIN_STATE_CHECKSUM_0085dfec,0x20);
  SStr_CopyCapped(unaff_EBP + -0x40,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*unaff_EDI + 0x10))();
  return;
}

