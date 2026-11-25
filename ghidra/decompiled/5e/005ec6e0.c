
void Player_C_MountResult(uint param_1)

{
  if (param_1 < 0xb) {
    Player_C_FormatIndexedMessage(*(undefined4 *)(&DAT_0085fea0 + param_1 * 4));
  }
  return;
}

