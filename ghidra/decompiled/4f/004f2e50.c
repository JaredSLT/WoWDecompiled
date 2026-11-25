
undefined4 __fastcall TalentTab_ClassRaceMaskAllows(char param_1,char param_2,uint param_3,uint param_4)

{
  if ((param_3 != 0) && ((param_3 & 1 << (param_1 - 1U & 0x1f)) == 0)) {
    return 0;
  }
  if ((param_4 != 0) && ((param_4 & 1 << (param_2 - 1U & 0x1f)) == 0)) {
    return 0;
  }
  return 1;
}

