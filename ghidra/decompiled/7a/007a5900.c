
void __fastcall FmodSound_RelinkIfField88Set(int param_1)

{
  char cVar1;
  
  cVar1 = FmodSound_TestField88Bit2();
  if (cVar1 != '\0') {
    _FSOUND_Stream_SetEndCallback_12(*(undefined4 *)(param_1 + 0x34),FmodSound_InsertNode_Head_DAT_00cf5590,param_1);
    if ((*(uint *)(param_1 + 0x3c) & 0x40000000) != 0) {
      FmodSound_LinkPairList();
    }
    if ((*(uint *)(param_1 + 0x3c) & 0x20000000) != 0) {
      FmodSound_LinkMinRangeList();
    }
    FmodSound_ToggleSlot88PauseStream(2,0);
  }
  return;
}

