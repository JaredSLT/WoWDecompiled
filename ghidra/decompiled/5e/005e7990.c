
undefined4 __fastcall
MirrorTimer_FireScriptEvents(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  if (param_2 == 0x1d9) {
    CDataStore_ReadU32(&local_8);
    CDataStore_ReadU32(&local_18);
    CDataStore_ReadU32(&local_14);
    CDataStore_ReadU32(&local_10);
    TheByteReader((int)&param_4 + 3);
    CDataStore_ReadU32(local_c);
    uVar1 = Spell_NameOrTypeLabel();
    uVar1 = MirrorTimerTypeToken(local_18,local_14,local_10,param_4._3_1_,uVar1);
    FrameScript_SignalEventArgs(0x16a,s__s_d_d_d_d_s_00860510,uVar1);
    if (local_8 == 0) {
      TutorialTimer_ScheduleOrPopup();
      return 1;
    }
    if (local_8 == 1) {
      TutorialTimer_ScheduleOrPopup();
    }
  }
  else {
    if (param_2 == 0x1da) {
      CDataStore_ReadU32(&local_8);
      TheByteReader((int)&param_4 + 3);
      uVar1 = MirrorTimerTypeToken(param_4._3_1_);
      FrameScript_SignalEventArgs(0x16b,&DAT_008433e8,uVar1);
      return 1;
    }
    if (param_2 == 0x1db) {
      CDataStore_ReadU32(&param_4);
      uVar1 = MirrorTimerTypeToken();
      FrameScript_SignalEventArgs(0x16c,&DAT_0082e280,uVar1);
      return 1;
    }
  }
  return 1;
}

