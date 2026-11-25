
void RealmListState_ReportDisconnected(void)

{
  int unaff_EBP;
  int *unaff_EDI;
  
  SStr_CopyCapped(unaff_EBP + -0x20,s_REALM_LIST_DISCONNECTED_0085dfbc,0x20);
  SStr_CopyCapped(unaff_EBP + -0x40,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*unaff_EDI + 0x10))();
  return;
}

