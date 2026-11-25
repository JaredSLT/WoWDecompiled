
void CursorDrop_ReleaseIfMode10(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00b4d900 != 10) {
    return;
  }
  cVar1 = CursorDrop_ObjectIsHeld();
  if (cVar1 != '\0') {
    GameUI_ClearLockGlobalsSetCursorBlit();
  }
  GxPalette_ClearBe2c48ThenBlit();
  switch(DAT_00b4d900) {
  case 1:
    if (DAT_00b4e248 != 0 || DAT_00b4e24c != 0) {
      GameUI_ClearItemLockBit(DAT_00b4e248,DAT_00b4e24c);
    }
    iVar2 = TheTypedLookup(DAT_00b4e248,DAT_00b4e24c,0x1d0d);
    if (iVar2 != 0) {
      Sound_Open82000IfFlag8OrField340();
    }
    DAT_00b4e248 = 0;
    DAT_00b4e24c = 0;
    DAT_00b4b3c8 = 0;
    DAT_00b4b3cc = 0;
    DAT_00b4b400 = 0;
    goto switchD_004951bb_default;
  case 2:
    DAT_00b4e2f0 = 0;
    MasterSoundEffects_PlayNamed();
    FrameScript_SignalEvent();
    goto switchD_004951bb_default;
  case 3:
    DAT_00b4e2f4 = 0;
    break;
  case 4:
    DAT_00b4e2f8 = 0;
    break;
  case 5:
  case 6:
  case 7:
  case 9:
    Sound_Open82000IfDc10IndexInRange();
    DAT_00b4b41c = 0;
    DAT_00b4d8ec = 0;
    DAT_00b4b420 = 0;
    break;
  case 8:
    DAT_00b4e2fc = 0;
    break;
  case 10:
    DAT_00b4e300 = 0;
    break;
  default:
    goto switchD_004951bb_default;
  }
  MasterSoundEffects_PlayNamed();
switchD_004951bb_default:
  if (DAT_00b4da24 != 0) {
    if (DAT_00b4d900 == 4) {
      thunk_FrameScript_SignalEvent_Da24Case();
    }
    else {
      thunk_FrameScript_SignalEvent_7();
    }
    DAT_00b4da24 = 0;
  }
  DAT_00b4d900 = 0;
  FrameScript_SignalEvent();
  return;
}

