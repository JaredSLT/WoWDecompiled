
void Player_C_ActivateTaxiReply(uint param_1)

{
  if (param_1 < 0xd) {
    if (param_1 != 0) {
      Player_C_FormatIndexedMessage(*(undefined4 *)(&DAT_0085fedc + param_1 * 4));
      return;
    }
    TaxiMap_EndInteractFreePaths();
  }
  return;
}

