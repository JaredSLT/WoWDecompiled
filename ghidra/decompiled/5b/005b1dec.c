
void switchD_005b1ce6::caseD_0(void)

{
  int unaff_EBP;
  int *unaff_EDI;
  
  SStr_PrintfVaStack(unaff_EBP + -0x20,0x20,&DAT_00835154);
  SStr_CopyCapped(unaff_EBP + -0x40,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*unaff_EDI + 0x10))();
  return;
}

