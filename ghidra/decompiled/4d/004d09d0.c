
void __fastcall ChatLine_FilterProfanityIf4d(int param_1)

{
  if (*(char *)(param_1 + 0x4d) != '\0') {
    ChatFrame_FilterProfanity();
    ChatFrame_FilterProfanity();
    *(undefined1 *)(param_1 + 0x4d) = 0;
  }
  return;
}

