
undefined4 __fastcall
SkillLineAbility_RaceClassAccept(char param_1,char param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  if (param_5 != 0) {
    param_3 = ~param_3;
  }
  if (param_6 != 0) {
    param_4 = ~param_4;
  }
  if ((param_3 != 0) && ((param_3 & 1 << (param_1 - 1U & 0x1f)) == 0)) {
    return 0;
  }
  if ((param_4 != 0) && ((param_4 & 1 << (param_2 - 1U & 0x1f)) == 0)) {
    return 0;
  }
  return 1;
}

