
void CLEARED_AFK(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((DAT_00b6e5cc != 0) && ((param_1 != 0 || (*(int *)(DAT_00c4d68c + 0x28) != 0)))) {
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
    FrameScript_GetText(0);
    ChatFrame_DisplayChatLine(uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
    DAT_00b6e5cc = 0;
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x95);
    CDataStore_AppendU32(0x14);
    CDataStore_AppendU32_SendChat(0);
    Store_Store_AppendBytesOrInvalidParam(&DAT_00882748);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

