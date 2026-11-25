
void __thiscall Player_C_SetSpiritHealerTime(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  Player_C_CorpseRangeCheck();
  if (((DAT_00b4e330 == param_2) && (DAT_00b4e334 == param_3)) && (0 < param_1)) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00b4e338 = iVar1 + param_1;
    if (DAT_00b4e338 == 0) {
      DAT_00b4e338 = 1;
    }
    FrameScript_SignalEvent();
  }
  return;
}

