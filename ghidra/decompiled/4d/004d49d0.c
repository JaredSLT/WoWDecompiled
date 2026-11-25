
undefined4 DuelInfo_SmsgDuelRequested(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  int local_c;
  undefined4 local_8;
  
  TheEightByteReader(&DAT_00b73240);
  TheEightByteReader(&local_c);
  lVar4 = TheActivePlayerGetter();
  if (lVar4 == CONCAT44(local_8,local_c)) {
    Player_C_FormatIndexedMessage(0x135);
    DuelInfo_SendAccepted16c();
    return 1;
  }
  cVar1 = IgnoreList_MatchGuidPair(local_c,local_8);
  if (cVar1 == '\0') {
    iVar2 = TheTypedLookup(local_c,local_8,0x7e);
    if (iVar2 != 0) {
      uVar3 = Object_C_GetNameOrUnknown(0);
      FrameScript_SignalEventArgs(0x17c,&DAT_0082e280,uVar3);
    }
    return 1;
  }
  DuelInfo_SendCancelled16d();
  DAT_00b73240 = 0;
  DAT_00b73244 = 0;
  return 1;
}

