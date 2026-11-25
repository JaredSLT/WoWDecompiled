
undefined4 Spell_RefreshCanCastThenSignalEvent(void)

{
  Spell_RefreshCanCastAndSignal();
  FrameScript_SignalEvent();
  return 1;
}

