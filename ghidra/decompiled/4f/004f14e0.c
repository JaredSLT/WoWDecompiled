
void __fastcall UIMacros_ExecuteBodyLines(int param_1)

{
  char local_408 [1024];
  char *local_8;
  
  if (param_1 != 0) {
    local_8 = (char *)(param_1 + 0x164);
    while ((local_8 != (char *)0x0 && (*local_8 != '\0'))) {
      SStr_CopyTokenUntilDelim(&local_8,local_408,0x400,&DAT_0082edfc,0);
      if (local_408[0] != '\0') {
        FrameScript_SignalEventArgs(0x188,&DAT_0082e280,local_408);
      }
    }
  }
  return;
}

