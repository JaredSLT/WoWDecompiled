
void __fastcall Set_DAT_00834438_SendMessageA_401(int param_1)

{
  uint uVar1;
  
  if (param_1 != DAT_00834438) {
    DAT_00834438 = param_1;
    SendMessageA_DAT_00884ea4_msg401();
    uVar1 = 0;
    if (DAT_00884e8c != 0) {
      do {
        StoreField34AndSendMessageA_401(DAT_00834438);
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00884e8c);
    }
  }
  return;
}

