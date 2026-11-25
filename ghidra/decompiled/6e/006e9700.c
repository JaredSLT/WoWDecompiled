
void __fastcall SpellNode_RetireHeadSignalGcdOrVisual(int param_1)

{
  SpellNodeList_MoveLiveHeadToTail();
  FrameScript_SignalPreDirectThenEvent();
  if (param_1 != 0) {
    thunk_FrameScript_SignalEvent_GcdArg();
    return;
  }
  thunk_FrameScript_SignalEvent_SpellVisual();
  return;
}

