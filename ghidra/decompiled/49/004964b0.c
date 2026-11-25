
undefined4 __fastcall GMSurvey_SecondTableLocalePlus4(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((0 < (int)param_1) && (param_1 < 0xb)) {
    uVar2 = GMSurveyCurrentSurvey_LocaleRowPlus4();
    iVar1 = (int)uVar2;
    if (((-1 < iVar1) &&
        (((iVar1 <= DAT_00c0dca0 && (iVar1 = *(int *)(DAT_00c0dc9c + iVar1 * 4), iVar1 != 0)) &&
         (iVar1 = *(int *)(iVar1 + (int)((ulonglong)uVar2 >> 0x20) * 4), 0 < iVar1)))) &&
       ((iVar1 <= DAT_00c0dcb4 && (iVar1 = *(int *)(DAT_00c0dcb0 + iVar1 * 4), iVar1 != 0)))) {
      return *(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4);
    }
  }
  return 0;
}

