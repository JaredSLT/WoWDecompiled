
void LootFrame_ClearPendingSlot(void)

{
  int iVar1;
  
  if (0 < DAT_00b71ba0) {
    DAT_00b71ba0 = -1;
    FrameScript_SignalEventArgs(0x10c,&DAT_00835154,1);
    iVar1 = LootFrame_HasLoot();
    if (iVar1 == 0) {
      Player_C_ReleaseLoot(0);
    }
  }
  return;
}

