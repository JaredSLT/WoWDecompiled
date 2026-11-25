
void __thiscall Unit_C_ApplyLocalUnitFlags(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  if ((param_3 & 0x40000) != 0) {
    uVar2 = 1;
    Client_GetTickPtr(uVar1,1);
    InputControl_FlushMoveKeys(uVar1,uVar2);
  }
  if ((param_3 & 0x1c20000) != 0) {
    Spell_RefreshCanCastAndSignal();
  }
  if ((param_3 & 0x80000) != 0) {
    Spell_RefreshCanCastAndSignal();
    FrameScript_SignalEvent();
  }
  if ((param_3 & 0x100000) != 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x14 & 1) != 0) {
      Unit_C_EndInteraction(0,1);
      return;
    }
    if (DAT_00b4e310 == 0) {
      ChatFrame_RejoinChannels();
    }
  }
  return;
}

