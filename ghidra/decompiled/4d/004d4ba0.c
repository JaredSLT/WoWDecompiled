
undefined4 SmsgDuelWinner_FormatChat(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_864 [2048];
  undefined1 local_64 [48];
  undefined1 local_34 [48];
  
  TheByteReader(&stack0x0000000b);
  TheCStringReader(local_34,0x30);
  TheCStringReader(local_64,0x30);
  puVar3 = local_64;
  puVar2 = local_34;
  uVar1 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_864,0x800,uVar1,puVar2,puVar3);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

