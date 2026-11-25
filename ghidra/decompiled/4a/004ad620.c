
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 MailPendingFloat_StoreOrSignal(undefined4 param_1,float param_2)

{
  TheFloatReader(&param_2);
  if (DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) {
    DAT_00b6efcc = 1;
    return 1;
  }
  if (ABS(param_2) < _DAT_008029d4) {
    _DAT_00845eac = param_2;
    FrameScript_SignalEvent();
    return 1;
  }
  if ((_DAT_00845eac < DAT_007ffd74) || (param_2 < _DAT_00845eac)) {
    _DAT_00845eac = param_2;
  }
  return 1;
}

