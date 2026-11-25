
undefined4 __fastcall QuestItem_IdForType(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 7) {
    iVar1 = SStr_CmpNI(param_1,s_reward_0084b518,0x7fffffff);
    if (iVar1 == 0) {
      return (&DAT_00bdf020)[param_2 * 9];
    }
    iVar1 = SStr_CmpNI(param_1,s_choice_0084b510,0x7fffffff);
    if (iVar1 == 0) {
      return (&DAT_00bdf02c)[param_2 * 9];
    }
    iVar1 = SStr_CmpNI(param_1,s_required_0084ecd0,0x7fffffff);
    if (iVar1 == 0) {
      return (&DAT_00bdf038)[param_2 * 9];
    }
  }
  return 0;
}

