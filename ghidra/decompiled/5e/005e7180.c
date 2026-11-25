
undefined4 profanityFilter(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  byte bStack_12;
  byte bStack_11;
  
  bStack_11 = 0;
  TheByteReader(&bStack_11);
  bVar1 = bStack_11;
  TheByteReader(&bStack_12);
  bStack_11 = 0;
  if (bStack_12 != 0) {
    do {
      TheCStringReader(auStack_328 + (uint)bStack_11 * 0x100,0x100);
      bStack_11 = bStack_11 + 1;
    } while (bStack_11 < bStack_12);
  }
  switch(bVar1) {
  case 0:
    uVar5 = 0x59;
    break;
  case 1:
    uVar5 = 0x5a;
    break;
  case 2:
    iVar4 = StormHashC4edb0_FindEqualName();
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 0)) {
      ChatFrame_FilterProfanity();
    }
    FrameScript_SignalEventArgs(0x11c,&DAT_0082e280,auStack_328);
    goto switchD_005e7203_caseD_b;
  case 3:
    uVar5 = 0x57;
    break;
  case 4:
    uVar5 = 0x5c;
    break;
  case 5:
    uVar5 = 0x5d;
    break;
  case 6:
    uVar5 = 0x6a;
    break;
  case 7:
    uVar5 = 0x6b;
    break;
  case 8:
    uVar5 = 0x6c;
    break;
  default:
    uVar5 = 0x69;
    break;
  case 10:
    uVar5 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar6,uVar5);
    if (iVar4 == 0) {
      return 1;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    iVar4 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar4 + 0xe68) + 0xc),&uStack_28,0,0,0);
    if (iVar4 == 0) {
      return 1;
    }
    iVar3 = SStr_AtoiSigned(auStack_328);
    SStr_CopyCapped(iVar3 * 0x40 + 100 + iVar4,auStack_228,0x40);
  case 0xb:
    goto switchD_005e7203_caseD_b;
  case 0xc:
    TheEightByteReader(&uStack_20);
    uVar5 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar6,uVar5);
    if (iVar4 == 0) {
      return 1;
    }
    if (*(int *)(DAT_00c4d3c4 + 0x28) == 0) {
      return 1;
    }
    uVar8 = 0x7fffffff;
    puVar7 = auStack_328;
    uVar5 = Object_C_GetNameOrUnknown(0);
    iVar4 = SStr_CmpN(uVar5,puVar7,uVar8);
    if (iVar4 == 0) {
      return 1;
    }
    cVar2 = profanityFilter_MatchStride20(uStack_20,uStack_1c);
    if (cVar2 != '\0') {
      return 1;
    }
    Player_C_FormatIndexedMessage(0x106,auStack_328,auStack_328);
    return 1;
  case 0xd:
    TheEightByteReader(&uStack_20);
    uVar5 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar6,uVar5);
    if (iVar4 == 0) {
      return 1;
    }
    if (*(int *)(DAT_00c4d3c4 + 0x28) == 0) {
      return 1;
    }
    uVar8 = 0x7fffffff;
    puVar7 = auStack_328;
    uVar5 = Object_C_GetNameOrUnknown(0);
    iVar4 = SStr_CmpN(uVar5,puVar7,uVar8);
    if (iVar4 == 0) {
      return 1;
    }
    cVar2 = profanityFilter_MatchStride20(uStack_20,uStack_1c);
    if (cVar2 != '\0') {
      return 1;
    }
    Player_C_FormatIndexedMessage(0x107,auStack_328);
    return 1;
  }
  if (bStack_12 == 1) {
    Player_C_FormatIndexedMessage(uVar5,auStack_328);
  }
  else if (bStack_12 == 2) {
    Player_C_FormatIndexedMessage(uVar5,auStack_328,auStack_228);
  }
  else if (bStack_12 == 3) {
    Player_C_FormatIndexedMessage(uVar5,auStack_328,auStack_228,auStack_128);
  }
  else {
    Player_C_FormatIndexedMessage(uVar5);
  }
switchD_005e7203_caseD_b:
  GuildRoster_SignalUpdate198();
  return 1;
}

