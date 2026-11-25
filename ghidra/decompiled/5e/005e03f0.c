
void __thiscall
Player_SendSaveGuildEmblem(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [6];
  int local_14;
  
  local_14 = param_1;
  if (((((param_2 < 0) || (param_3 < 0)) || (param_4 < 0)) ||
      ((((param_5 < 0 || (param_6 < 0)) || ((0xa9 < param_2 || ((0x10 < param_3 || (5 < param_4)))))
        ) || (0x10 < param_5)))) || (0x32 < param_6)) {
    Player_C_FormatIndexedMessage(299);
  }
  else {
    local_2c[3] = 0;
    local_2c[4] = 0;
    iVar2 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 0xe68) + 0xc),local_2c + 3,0,0,0);
    if (iVar2 == 0) {
      Player_C_FormatIndexedMessage(300);
      return;
    }
    if ((((param_2 == *(int *)(iVar2 + 0x2e4)) && (param_3 == *(int *)(iVar2 + 0x2e8))) &&
        (param_4 == *(int *)(iVar2 + 0x2ec))) &&
       ((param_5 == *(int *)(iVar2 + 0x2f0) && (param_6 == *(int *)(iVar2 + 0x2f4))))) {
      Player_C_FormatIndexedMessage(0x1b3);
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0xe68) + 0x10) != 0) {
      Player_C_FormatIndexedMessage(0x12d);
      return;
    }
    uVar1 = **(undefined4 **)(param_1 + 8);
    local_2c[4] = (*(undefined4 **)(param_1 + 8))[1];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == CONCAT44(local_2c[4],uVar1)) {
      uVar4 = *(uint *)(*(int *)(local_14 + 0xe68) + 0xf70);
    }
    else {
      uVar4 = 0;
    }
    uVar3 = Player_GuildEmblemReturns100000();
    if (uVar4 < uVar3) {
      Player_C_FormatIndexedMessage(0x25);
      return;
    }
    local_34 = 0;
    local_30 = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0xffffffff;
    CDataStore_AppendU32(0x1f1);
    CDataStore_Append8_SendIgnoredGuid(param_7,param_8);
    CDataStore_AppendU32(param_2);
    CDataStore_AppendU32(param_3);
    CDataStore_AppendU32(param_4);
    CDataStore_AppendU32(param_5);
    CDataStore_AppendU32(param_6);
    local_2c[2] = 0;
    TheSendFanIn();
    DAT_00c4d780 = 1;
    FrameScript_SignalEvent();
    if (local_2c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
      return;
    }
  }
  return;
}

