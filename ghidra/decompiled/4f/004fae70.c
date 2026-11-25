
void __fastcall MerchantFrame_SetSlotCount(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_3 == DAT_00bddfa0) && (param_4 == DAT_00bddfa4)) {
    iVar2 = 0;
    piVar1 = &DAT_00bdd118;
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
      if (0xbddf17 < (int)piVar1) {
        FrameScript_SignalEvent();
        return;
      }
    }
    *(undefined4 *)(&DAT_00bdd124 + iVar2 * 0x1c) = param_2;
    FrameScript_SignalEvent();
  }
  return;
}

