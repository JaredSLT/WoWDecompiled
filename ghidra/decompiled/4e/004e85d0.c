
int __fastcall PartyFrame_RequestStatsOrEnable(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar1 = 0;
  do {
    if (((&DAT_00bc6f48)[uVar1 * 2] == **(int **)(param_1 + 8)) &&
       ((&DAT_00bc6f4c)[uVar1 * 2] == (*(int **)(param_1 + 8))[1])) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  if (uVar1 == 4) {
    return -1;
  }
  if (param_2 == 0) {
    Player_C_FillGroupMemberStats(&DAT_00bc70b0 + uVar1 * 0x148,param_3);
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x27f);
    CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      return uVar1 + 1;
    }
  }
  else {
    FrameScript_SignalEventArgs(0xdc,&DAT_00835154,uVar1 + 1);
  }
  return uVar1 + 1;
}

