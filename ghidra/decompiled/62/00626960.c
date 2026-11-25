
void __fastcall UnitCombatLog_C_PostInterruptKeyFormatted(int param_1,undefined4 param_2)

{
  undefined1 local_104 [256];
  
  SStr_PrintfVaStack(local_104,0x100,&DAT_00835154,param_2);
  FrameScript_SignalEventArgs(0x21e,&DAT_0082e424,(&PTR_s_INTERRUPT_00862920)[param_1],local_104);
  return;
}

