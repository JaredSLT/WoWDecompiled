
void __fastcall ActionBar_CommitSlotOpcode128(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    uVar1 = ActionBarFrame_ActionUsable();
    (&DAT_00bc6b60)[param_1] = uVar1;
    (&DAT_00bc67a0)[param_1] = local_14[3];
    if (param_2 != 0) {
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(0x128);
      CDataStore_AppendU8(param_1);
      CDataStore_AppendU32((&DAT_00bc6980)[param_1]);
      local_14[2] = 0;
      TheSendFanIn();
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
    if (param_3 == 0) {
      FrameScript_SignalEventArgs(0xd5,&DAT_00835154,param_1 + 1);
    }
  }
  return;
}

