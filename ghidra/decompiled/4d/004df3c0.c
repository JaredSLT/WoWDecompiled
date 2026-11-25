
undefined4 __fastcall QuestCache_RewardOrChoiceSlot(char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (-1 < (int)param_2)) {
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_14 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_20,0,0,0);
    if (iStack_14 != 0) {
      iVar1 = SStr_CmpNI(param_1,s_reward_0084b518,0x7fffffff);
      if (iVar1 == 0) {
        if (param_2 < 4) {
          return *(undefined4 *)(iStack_14 + 0x3c + param_2 * 4);
        }
      }
      else {
        iVar1 = SStr_CmpNI(param_1,s_choice_0084b510,0x7fffffff);
        if ((iVar1 == 0) && (param_2 < 6)) {
          return *(undefined4 *)(iStack_14 + 0x5c + param_2 * 4);
        }
      }
    }
  }
  return 0;
}

