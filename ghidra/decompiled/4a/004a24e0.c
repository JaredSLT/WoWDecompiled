
void __fastcall ChatFrame_FreeChatColorInfo(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUChatColorInfo___00844244,0xfffffffe,0);
  }
  return;
}

