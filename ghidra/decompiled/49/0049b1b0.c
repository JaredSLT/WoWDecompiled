
void __fastcall UnitCombatLog_C_FormatOrError57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  UnitCombatLog_C_FormatLine(0,0,0,0,0,0);
  if (DAT_00b4fdb8 != 0) {
    thunk_StormLog_VPrintStampAndFlush(DAT_00b50544,&DAT_0082e280,param_1);
  }
  return;
}

