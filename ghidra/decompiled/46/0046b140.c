
void CONNECTION_HELP(void)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if ((DAT_00836b30 != DAT_00836b28) || (DAT_00836b2c != DAT_00836b24)) {
    DAT_00836b30 = DAT_00836b28;
    DAT_00836b2c = DAT_00836b24;
    if (DAT_00836b28 == 5) {
      if ((-1 < (int)DAT_00836b24) && (DAT_00836b24 < 0x15)) {
        pcVar3 = s_CONNECTION_HELP_008370e0;
        if (DAT_00836b24 != 0xb) {
          pcVar3 = &DAT_00837084;
        }
        uVar2 = FrameScript_GetText(0);
        FrameScript_SignalEventArgs(3,&DAT_0082e424,pcVar3,uVar2);
        return;
      }
    }
    else {
      bVar1 = true;
      if (((int)DAT_00836b28 < 0) || (0xc < DAT_00836b28)) {
        bVar1 = false;
      }
      if (((DAT_00836b28 != 0xb) && (DAT_00836b28 != 0xc)) && (bVar1)) {
        uVar2 = FrameScript_GetText(0);
        FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar2);
      }
    }
  }
  return;
}

