
void __fastcall QuestFrame_CloseGiver(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  if (DAT_00be0810 != 0 || DAT_00be0814 != 0) {
    local_8 = param_1;
    if (param_2 != 0) {
      iVar1 = TheTypedLookup(DAT_00be0810,DAT_00be0814,0x10d);
      if (iVar1 != 0) {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x276);
        CDataStore_Append8_SendIgnoredGuid(DAT_00be0810,DAT_00be0814);
        CDataStore_AppendU8(3);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
    }
    if (local_8 == 0) {
      local_18[3] = DAT_00be0810;
      local_8 = DAT_00be0814;
      DAT_00be0810 = 0;
      DAT_00be0814 = 0;
      GameUI_EndInteractGuid();
      FrameScript_SignalEvent();
    }
  }
  return;
}

