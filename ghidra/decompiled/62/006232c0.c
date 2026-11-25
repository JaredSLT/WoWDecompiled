
void Unit_C_DispatchFidgetFourcc(uint param_1)

{
  if (param_1 < 0x36444625) {
    if (param_1 == 0x36444624) {
      Unit_C_PlayFidgetSound(5);
      return;
    }
    if (param_1 < 0x33444625) {
      if (param_1 == 0x33444624) {
        Unit_C_PlayFidgetSound(2);
        return;
      }
      if (param_1 == 0x31444624) {
        Unit_C_PlayFidgetSound(0);
        return;
      }
      if (param_1 == 0x32444624) {
        Unit_C_PlayFidgetSound(1);
        return;
      }
    }
    else {
      if (param_1 == 0x34444624) {
        Unit_C_PlayFidgetSound(3);
        return;
      }
      if (param_1 == 0x35444624) {
        Unit_C_PlayFidgetSound(4);
        return;
      }
    }
  }
  else if (param_1 < 0x39444625) {
    if (param_1 == 0x39444624) {
      Unit_C_PlayFidgetSound(8);
      return;
    }
    if (param_1 == 0x37444624) {
      Unit_C_PlayFidgetSound(6);
      return;
    }
    if (param_1 == 0x38444624) {
      Unit_C_PlayFidgetSound(7);
      return;
    }
  }
  else if (param_1 == 0x58444624) {
    Unit_C_FdxAnimIfRemote();
  }
  return;
}

