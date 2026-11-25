
void Player_C_DismountResult(uint param_1)

{
  if (param_1 < 4) {
    Player_C_FormatIndexedMessage(*(undefined4 *)(&DAT_0085fecc + param_1 * 4));
  }
  return;
}

