
void Inventory_FirePlayerChanged(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FrameScript_SignalEventArgs(0xba,&DAT_0082e280,s_player_00847894);
  }
  return;
}

