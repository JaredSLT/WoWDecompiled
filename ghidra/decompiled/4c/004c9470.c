
void Player_SignalCollectedUnitTokensWhenFlag(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    Player_SignalCollectedUnitTokens();
  }
  return;
}

