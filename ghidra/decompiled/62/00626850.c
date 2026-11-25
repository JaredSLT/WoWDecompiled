
void UnitCombatLog_C_PostUnlessType5e(int param_1,undefined4 param_2)

{
  undefined1 local_804 [2048];
  
  if (param_1 != 0x5e) {
    SStr_PrintfExplicitVa(local_804,0x800,param_2,&stack0x0000000c);
    UnitCombatLog_C_FormatOrError57();
  }
  return;
}

