
undefined4 __fastcall Player_C_CheckActionMode(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (DAT_00ceeac0 != (undefined *)0x0) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    TheTypedLookup(uVar2,uVar3);
    switch(param_1) {
    case 0:
    case 0xb:
      if (DAT_00b4e3e4 == 0) {
        DAT_00b4e3e4 = 1;
        if (DAT_00ceeac0 == PTR_DAT_0083de24) {
          FrameScript_SignalEvent();
          DAT_00b4e3e4 = 0;
          return 0;
        }
        FrameScript_SignalEventArgs(0x1b0,&DAT_0082e280,DAT_00ceeac0);
        DAT_00b4e3e4 = 0;
      }
      return 0;
    case 2:
    case 4:
    case 10:
      iVar1 = Player_C_GetActionModeDword();
      if (((iVar1 == 0) && (iVar1 = Player_C_ReadActionModeGate(), iVar1 == 0)) &&
         (*(int *)(DAT_00b71290 + 0xd8) == 0)) {
        return 0;
      }
    }
  }
  if (((param_1 == 0) || (param_1 == 0xb)) &&
     ((iVar1 = Player_C_GetActionModeDword(), iVar1 == 0 &&
      ((iVar1 = Player_C_ReadActionModeGate(), iVar1 == 0 && (*(int *)(DAT_00b71290 + 0xd8) == 0)))))) {
    return 0;
  }
  return 1;
}

