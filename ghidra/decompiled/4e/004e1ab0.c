
void QuestLog_NilGlobals272(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x110);
  return;
}

