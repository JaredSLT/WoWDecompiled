
void __fastcall UnitCombatLog_C_PostInterruptKeyDirect(int param_1,undefined4 param_2)

{
  FrameScript_SignalEventArgs(0x21e,&DAT_0082e424,(&PTR_s_INTERRUPT_00862920)[param_1],param_2);
  return;
}

