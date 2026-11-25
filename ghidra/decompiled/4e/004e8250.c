
void Party_SetGuidIndexAndSignal(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 != DAT_00bc75f8) || (param_2 != DAT_00bc75fc)) {
    DAT_00bc75f8 = param_1;
    DAT_00bc75fc = param_2;
    DAT_0084c150 = 0xffffffff;
    if (param_1 != 0 || param_2 != 0) {
      uVar1 = 0;
      while (((&DAT_00bc6f48)[uVar1 * 2] != param_1 || ((&DAT_00bc6f4c)[uVar1 * 2] != param_2))) {
        uVar1 = uVar1 + 1;
        if (3 < uVar1) {
          FrameScript_SignalEvent();
          return;
        }
      }
      if (uVar1 < 4) {
        DAT_0084c150 = uVar1;
      }
    }
    FrameScript_SignalEvent();
  }
  return;
}

