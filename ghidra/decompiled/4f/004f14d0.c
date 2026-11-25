
void Macro_SignalExecuteChatLineTokens(void)

{
  int iVar1;
  char acStack_408 [1024];
  char *pcStack_8;
  
  iVar1 = MacroNode_FindByNameAt24();
  if (iVar1 != 0) {
    pcStack_8 = (char *)(iVar1 + 0x164);
    while ((pcStack_8 != (char *)0x0 && (*pcStack_8 != '\0'))) {
      SStr_CopyTokenUntilDelim(&pcStack_8,acStack_408,0x400,&DAT_0082edfc,0);
      if (acStack_408[0] != '\0') {
        FrameScript_SignalEventArgs(0x188,&DAT_0082e280,acStack_408);
      }
    }
  }
  return;
}

