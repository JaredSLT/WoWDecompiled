
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 BILLING_NAG_WARNING(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_80c [2048];
  uint local_c;
  uint uStack_8;
  
  DAT_00ceeac4 = 0;
  iVar2 = *(int *)(DAT_00882654 + 0x28);
  if ((DAT_00b4b424 != '\0') && (0 < iVar2)) {
    FrameScript_GetLuaState();
    iVar1 = lua_G_nblocksShr10();
    if (iVar2 < iVar1) {
      FrameScript_SetGcThresholdClear60IfZero();
    }
    FrameScript_GetLuaState();
    iVar1 = lua_G_nblocksShr10();
    if (iVar2 < iVar1) {
      if (DAT_00b4e3e8 == 0) {
        iVar1 = thunk_ServerLink_TruncTickOrTsc();
        DAT_00b4e3e8 = iVar1 + 15000;
        if (DAT_00b4e3e8 == 0) {
          DAT_00b4e3e8 = 1;
        }
        FrameScript_SignalEventArgs(0x1b1,&DAT_00835154,(int)(iVar2 + (iVar2 >> 0x1f & 0x3ffU)) >> 10);
      }
      else {
        iVar2 = thunk_ServerLink_TruncTickOrTsc();
        if (-1 < iVar2 - DAT_00b4e3e8) {
          Store_thunk_EvtContext_ArmField2c();
        }
      }
    }
    else if (DAT_00b4e3e8 != 0) {
      DAT_00b4e3e8 = 0;
      FrameScript_SignalEvent();
    }
  }
  if (DAT_00b4b3f4 != '\0') {
    Player_C_LeaveWorld();
    TheGameUI();
    return 1;
  }
  if (DAT_00b4e360 == 0) goto LAB_00495830;
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  uVar6 = DAT_00b4e360 - iVar2;
  uStack_8 = 0;
  local_c = uVar6;
  Crt_Step_2((double)((float)uVar6 * _DAT_00804590));
  uVar3 = TheTruncateItCalls();
  iVar1 = ClientServices_GetNetConnection();
  uStack_8 = (*(byte *)(iVar1 + 0x1afc) & 8) >> 3;
  if (DAT_00b4e364 == 0) {
    iVar1 = iVar2;
    if (uStack_8 == 0) {
      if (uVar3 < 0x1f) {
        FrameScript_SignalEventArgs(0x205,&DAT_00835154,uVar3);
        goto LAB_00495708;
      }
    }
    else if (uVar3 < 0x259) {
      FrameScript_SignalEvent();
LAB_00495708:
      DAT_00b4e368 = 1;
    }
LAB_0049571b:
    DAT_00b4e364 = iVar1;
    if (uStack_8 == 0) goto LAB_00495805;
LAB_00495723:
    if ((600 < uVar3) || (DAT_00b4e368 != 0)) goto LAB_00495830;
    FrameScript_SignalEvent();
  }
  else {
    iVar1 = DAT_00b4e364;
    if (iVar2 - DAT_00b4e364 < 0) goto LAB_0049571b;
    if (uStack_8 != 0) goto LAB_00495723;
    if (uVar3 < 0x1f) {
      uVar4 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_80c,0x800,uVar4);
      if (DAT_008435fc == 0) {
        ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
      }
      else {
        ChatFrame_QueuePendingChat(0,0,0,0,1,0,&DAT_00882748,0,0,&DAT_00882748,0);
      }
    }
    if (iVar2 - DAT_00b4e360 < 0) {
      if (uVar3 < 6) {
        uVar5 = 60000;
      }
      else {
        uVar5 = 300000;
      }
      DAT_00b4e364 = uVar6 % uVar5 + iVar2;
    }
    else {
      DAT_00b4e360 = 0;
    }
LAB_00495805:
    if ((0x1e < uVar3) || (DAT_00b4e368 != 0)) goto LAB_00495830;
    FrameScript_SignalEventArgs(0x205,&DAT_00835154,uVar3);
  }
  DAT_00b4e368 = 1;
LAB_00495830:
  Battlefield_UpdateScoreFrame();
  return 1;
}

