
undefined4 __fastcall
Player_C_DispatchQuestGiver(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = TheActivePlayerGetter();
  if ((lVar3 != 0) && (iVar1 = TheTypedLookup(lVar3,0x51f), iVar1 != 0)) {
    switch(param_2) {
    case 0x183:
      uVar2 = Player_C_QuestGiverStatus(param_4);
      return uVar2;
    case 0x185:
      uVar2 = Player_C_QuestList(param_4);
      return uVar2;
    case 0x188:
      uVar2 = Player_C_QuestDetails(param_4);
      return uVar2;
    case 0x18b:
      uVar2 = Player_C_QuestRequestItems(param_4);
      return uVar2;
    case 0x18d:
      uVar2 = Player_C_QuestOfferReward(param_4);
      return uVar2;
    case 399:
      uVar2 = Player_C_QuestReasonMessage(param_4);
      return uVar2;
    case 0x191:
      uVar2 = Player_C_QuestComplete(param_4);
      return uVar2;
    case 0x192:
      uVar2 = Player_C_QuestFailed(param_4);
      return uVar2;
    case 0x195:
      Player_C_FormatIndexedMessage(0x99);
      return 1;
    }
  }
  return 0;
}

