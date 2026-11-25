
undefined4 __fastcall SwitchParam2_PlayerTypedLookup_Case183(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  longlong lVar3;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000002c;
  
  *(char *)(unaff_EDI + 0x79005e58) = *(char *)(unaff_EDI + 0x79005e58) + (char)in_EAX;
  *(char *)(unaff_EDI + -0x78ffa1a8) = *(char *)(unaff_EDI + -0x78ffa1a8) + (char)in_EAX;
  *(char *)(unaff_EBX + 0x59) = *(char *)(unaff_EBX + 0x59) + (char)((uint)in_stack_00000010 >> 8);
  *(char *)(unaff_EBP + 0x59) = *(char *)(unaff_EBP + 0x59) + (char)unaff_EBX;
  *(char *)(in_EAX + 0x55909090) = *(char *)(in_EAX + 0x55909090) + (char)param_2;
  uStack00000018 = 0x5e59bb;
  lVar3 = TheActivePlayerGetter();
  if (lVar3 != 0) {
    uStack00000018 = 0x51f;
    iVar1 = TheTypedLookup();
    if (iVar1 != 0) {
      switch(param_2) {
      case 0x183:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestGiverStatus();
        return uVar2;
      case 0x185:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestList();
        return uVar2;
      case 0x188:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestDetails();
        return uVar2;
      case 0x18b:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestRequestItems();
        return uVar2;
      case 0x18d:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestOfferReward();
        return uVar2;
      case 399:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestReasonMessage();
        return uVar2;
      case 0x191:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestComplete();
        return uVar2;
      case 0x192:
        uStack00000018 = in_stack_0000002c;
        uVar2 = Player_C_QuestFailed();
        return uVar2;
      case 0x195:
        uStack00000018 = 0x99;
        Player_C_FormatIndexedMessage();
        return 1;
      }
    }
  }
  return 0;
}

