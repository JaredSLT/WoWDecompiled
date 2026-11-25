
void __fastcall Unit_C_RetireChatBubble(int param_1)

{
  if (*(int *)(param_1 + 0xe64) != 0) {
    ChatBubbleFrame_HideAndSpliceFreeList();
    *(undefined4 *)(param_1 + 0xe64) = 0;
  }
  return;
}

