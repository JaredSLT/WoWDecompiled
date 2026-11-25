
undefined4 GMSurveyCurrentSurvey_LocaleRowPlus4(void)

{
  int iVar1;
  
  if (((-1 < DAT_00c0e080) && (DAT_00c0e080 <= DAT_00c0dcc8)) &&
     (iVar1 = *(int *)(DAT_00c0dcc4 + DAT_00c0e080 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

