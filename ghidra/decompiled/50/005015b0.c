
undefined4 __fastcall Player_C_ChooseQuestReward(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (DAT_00be0818 != 3) {
    return 1;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 == 0) {
    return 1;
  }
  if (DAT_00be0844 != 0) {
    return 1;
  }
  iVar1 = ChooseQuestReward_FirstEmptySlot();
  if (0 < iVar1) {
    if ((iVar1 <= (int)param_1) || ((int)param_1 < 0)) {
      return 0;
    }
    DAT_00be0828 = (&DAT_00bdf02c)[param_1 * 9];
  }
  Player_C_SendChooseReward18e(&DAT_00be0810,DAT_00be081c,((int)param_1 < 1) - 1 & param_1);
  DAT_00be0844 = 1;
  return 1;
}

