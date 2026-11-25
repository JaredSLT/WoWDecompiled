
void __fastcall Unit_C_OnRevive(int param_1)

{
  char cVar1;
  
  Unit_StoreListenerIdCbcOrFadeE04();
  *(undefined4 *)(param_1 + 0xcb4) = 0;
  Opcode(0xffffffff,0x3f800000);
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    Player_C_WalkObjectChainIfPlayer();
    Player_C_ClearBagItemBit0();
    FrameScript_SignalEvent();
    return;
  }
  return;
}

