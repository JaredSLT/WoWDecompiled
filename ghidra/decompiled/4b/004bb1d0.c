
void READY_CHECK_START(void)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [3];
  longlong local_c;
  
  local_c = TheActivePlayerGetter();
  if ((local_c != 0) && (local_c == CONCAT44(DAT_00bc75fc,DAT_00bc75f8))) {
    iVar2 = ReadyCheck_MsUntilGate();
    if (iVar2 != 0) {
      Player_C_FormatIndexedMessage(0x1c7);
      return;
    }
    uVar3 = 0;
    if (DAT_00b713e0 != 0) {
      do {
        plVar1 = (longlong *)(&DAT_00b712a8)[uVar3];
        if ((int)*plVar1 != 0 || *(int *)((int)plVar1 + 4) != 0) {
          if (local_c == *plVar1) {
            *(int *)(plVar1 + 0x2b) = 0;
          }
          else {
            *(int *)(plVar1 + 0x2b) = 1;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00b713e0);
    }
    local_20 = 0;
    local_1c = 0;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0xffffffff;
    CDataStore_AppendU32(0x322);
    local_18[2] = 0;
    TheSendFanIn();
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    DAT_00b713f4 = iVar2 + 30000;
    FrameScript_GetText(0);
    ChatFrame_DisplayChatLine(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13);
    if (local_18[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

