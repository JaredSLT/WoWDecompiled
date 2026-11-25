
void GMSurveyCurrentSurvey_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dccc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dcc0) {
      do {
        GMSurveyCurrentSurveyRec_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dcc0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dcbc,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dcc4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dcc4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

