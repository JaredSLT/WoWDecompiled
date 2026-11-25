
undefined4 FactionAtWar_ReadFlagAndSignal(void)

{
  undefined1 local_8 [4];
  
  CDataStore_ReadU32(local_8);
  TheByteReader(&stack0x0000000b);
  SendFactionAtWar_StoreByte();
  FrameScript_SignalEvent();
  return 1;
}

