
undefined4 __fastcall GMSurveyCurrent_CellPlus4(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((-1 < (int)param_1) && (param_1 < 10)) {
    uVar2 = GMSurveyCurrentSurvey_LocaleRowPlus4();
    iVar1 = (int)uVar2;
    if ((-1 < iVar1) &&
       ((iVar1 <= DAT_00c0dca0 && (iVar1 = *(int *)(DAT_00c0dc9c + iVar1 * 4), iVar1 != 0)))) {
      return *(undefined4 *)(iVar1 + 4 + (int)((ulonglong)uVar2 >> 0x20) * 4);
    }
  }
  return 0;
}

