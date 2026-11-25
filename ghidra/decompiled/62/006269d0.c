
void __fastcall UnitCombatLog_C_SignalInterrupt(int param_1)

{
  FrameScript_SignalEventArgs(0x21e,&DAT_0082e280,(&PTR_s_INTERRUPT_00862920)[param_1]);
  return;
}

