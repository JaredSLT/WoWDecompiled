
void Petition_SignalOnCountZero(void)

{
  if (((DAT_00bdce24 != 0) && (DAT_00bdce24 = DAT_00bdce24 + -1, DAT_00bdce24 == 0)) &&
     (DAT_00bdce28 != 0)) {
    FrameScript_SignalEvent();
    return;
  }
  return;
}

