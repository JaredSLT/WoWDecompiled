
void __fastcall UnitCombatLog_C_CombatTextPair(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_204 [256];
  undefined1 local_104 [256];
  
  SStr_PrintfVaStack(local_204,0x100,&DAT_00835154,param_2);
  SStr_PrintfVaStack(local_104,0x100,&DAT_00835154,param_3);
  FrameScript_SignalEventArgs(0x21e,s__s_s_s_008362d8,(&PTR_s_INTERRUPT_00862920)[param_1],local_204,local_104);
  return;
}

