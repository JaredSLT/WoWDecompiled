
void ChatColorInfo_Free(void)

{
  if (DAT_00b4e504 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4e504,s___AUChatColorInfo___00844244,0xfffffffe,0);
  }
  return;
}

