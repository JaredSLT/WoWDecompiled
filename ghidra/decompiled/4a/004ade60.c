
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MailInfo_DecayPendingTimer(float param_1)

{
  if (_DAT_00845eac < DAT_007ffd74 == (_DAT_00845eac == DAT_007ffd74)) {
    _DAT_00845eac = _DAT_00845eac - param_1;
    if (_DAT_00845eac <= DAT_007ffd74) {
      _DAT_00845eac = 0.0;
    }
    if (ABS(_DAT_00845eac) < _DAT_008029d4) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

