
void __fastcall MailTemplate_FreeTable(undefined4 param_1,char param_2)

{
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + 0x33) = *(char *)(unaff_EDI + 0x33) + param_2;
  *(int *)(unaff_EBP + 0x561e7ec0) = *(int *)(unaff_EBP + 0x561e7ec0) + 1;
  do {
    MailTemplate_dbc_Destruct();
    unaff_EDI = unaff_EDI + 1;
  } while (unaff_EDI < DAT_00c0dab8);
  SMem3_FreeLockedAlways1(DAT_00c0dab4,s_______DB_WowClientDB_h_0085580c,0x8e);
  if (DAT_00c0dabc != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0dabc,s_delete___0082e204);
  }
  return;
}

