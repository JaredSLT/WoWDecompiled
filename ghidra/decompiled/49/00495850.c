
void Player_C_SignalAliveOrDead(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (*(int *)(*(int *)(iVar1 + 0x110) + 0x40) < 1) {
    FrameScript_SignalEvent();
    INTERFACESOUND_CURSORDROPOBJECT();
    return;
  }
  FrameScript_SignalEvent();
  return;
}

