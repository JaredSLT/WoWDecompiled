
undefined4 __fastcall
Player_C_FillQuestItemInfo(undefined4 param_1,uint param_2,undefined1 *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  puVar1 = param_7;
  *param_3 = 0;
  *param_5 = 0;
  *param_7 = 1;
  *param_8 = 0;
  *param_9 = 1;
  if (6 < param_2) {
    return 0;
  }
  iVar2 = SStr_CmpNI(param_1,s_reward_0084b518,0x7fffffff);
  if (iVar2 == 0) {
    uVar4 = (&DAT_00bdf020)[param_2 * 9];
    uVar6 = (&DAT_00bdf028)[param_2 * 9];
  }
  else {
    iVar2 = SStr_CmpNI(param_1,s_choice_0084b510,0x7fffffff);
    if (iVar2 == 0) {
      uVar4 = (&DAT_00bdf02c)[param_2 * 9];
      *puVar1 = (&DAT_00bdf034)[param_2 * 9];
      goto LAB_005017ca;
    }
    iVar2 = SStr_CmpNI(param_1,s_required_0084ecd0,0x7fffffff);
    if (iVar2 != 0) {
      return 0;
    }
    uVar4 = (&DAT_00bdf038)[param_2 * 9];
    uVar6 = (&DAT_00bdf040)[param_2 * 9];
  }
  *puVar1 = uVar6;
LAB_005017ca:
  iVar2 = ItemStats_GetOrQuery(uVar4,&DAT_00be0810,QuestReward_QueryItemAndSignal,0,0);
  if (iVar2 != 0) {
    SStr_CopyCapped(param_3,*(undefined4 *)(iVar2 + 8),param_4);
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    }
    *param_8 = uVar4;
  }
  pcVar3 = (char *)ItemRecord_StringAtPlus4();
  param_3 = &DAT_00833184;
  if (*pcVar3 == '\0') {
    param_3 = &DAT_00882748;
  }
  uVar4 = InventoryIcon_OrQuestionMark();
  SStr_PrintfVaStack(&DAT_00bdfd58,0x104,s__s_s_s_008362d8,pcVar3,param_3,uVar4);
  SStr_CopyCapped(param_5,&DAT_00bdfd58,param_6);
  uVar4 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar5 = TheTypedLookup(uVar7,uVar4);
  if (((iVar5 != 0) && (iVar2 != 0)) && (iVar2 = Spell_TestUnitCanUseRecord(iVar2,&param_7), iVar2 == 0)) {
    *param_9 = 0;
  }
  return 1;
}

