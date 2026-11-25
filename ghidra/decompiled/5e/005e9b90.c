
void MirrorTimer_SignalStopThree(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = MirrorTimerTypeToken();
    FrameScript_SignalEventArgs(0x16c,&DAT_0082e280,uVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}

