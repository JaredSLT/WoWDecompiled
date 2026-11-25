
void __fastcall OsMsg_SwitchType0To14(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  switch(param_2) {
  case 0:
    EvtInput_WhileMaskDispatchTick(*(undefined4 *)(param_3 + 8));
    return;
  case 1:
    Dispatch_WithGlobalFlag(*(undefined4 *)(param_3 + 4));
    return;
  case 2:
    Dispatch_UshortSpan(*(undefined4 *)(param_3 + 4));
    return;
  case 3:
    Dispatch_WithACP(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8));
    return;
  case 4:
    Dispatch_Pair(*(undefined4 *)(param_3 + 4));
    return;
  case 5:
    iVar1 = InvokeQuitQueryOrReturnOne();
    if (iVar1 != 0) {
      thunk_EvtSched_SignalIndexedEvents();
      *param_4 = 1;
      return;
    }
    break;
  case 6:
    EvtInput_ClearMasksThenDispatch();
    return;
  case 7:
    Dispatch_SetFlagBit(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    return;
  case 8:
    Dispatch_ClearFlagBit(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    return;
  case 9:
    EvtInput_OrButtonIntoMaskAndDispatch(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
    return;
  case 10:
    EvtInput_DispatchZeroButtonWithTail(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    return;
  case 0xb:
    EvtInput_DispatchZeroButtonWithMid(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
    return;
  case 0xc:
    EvtInput_DispatchFloatPair(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    return;
  case 0xd:
    EvtInput_ClearBitNormDispatch(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),0,
                 *(undefined4 *)(param_3 + 0xc));
    return;
  case 0xe:
    iVar1 = InvokeQuitQueryOrReturnOne();
    if (iVar1 != 0) {
      *param_4 = 1;
    }
  }
  return;
}

