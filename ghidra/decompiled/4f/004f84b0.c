
void ActivePlayer_DropSignalField1(void)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  pcVar2 = FrameScript_SignalAndReturn1;
  uVar1 = TheActivePlayerGetter(FrameScript_SignalAndReturn1,0);
  CMirrorHandler_DropLookedUpMatch(uVar1,pcVar2,uVar3);
  return;
}

