
void __fastcall CSimpleEditBox_Push114TakeFocusIfBit(int param_1)

{
  FrameScript_PushHandlerIf114Clear();
  if ((DAT_00cf4dc8 == 0) && ((*(byte *)(param_1 + 0x318) & 1) != 0)) {
    CSimpleEditBox_TakeFocusNotifyIme();
    return;
  }
  return;
}

