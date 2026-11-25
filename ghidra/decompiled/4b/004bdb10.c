
undefined4 PetInfo_SignalIfGuidMatches_b714a0(void)

{
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32_ObjectUpdate(&stack0x00000008);
  if ((local_c == DAT_00b714a0) && (local_8 == DAT_00b714a4)) {
    Set_DAT_00b71468_FromParam();
    FrameScript_SignalEvent();
  }
  return 1;
}

