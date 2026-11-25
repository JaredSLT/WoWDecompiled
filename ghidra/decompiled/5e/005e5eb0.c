
undefined4 __fastcall QuestAcceptConfirm_OnOpcode19c(undefined4 param_1,int param_2)

{
  undefined1 local_40c [1024];
  undefined1 local_c [8];
  
  if (param_2 == 0x19c) {
    CDataStore_ReadU32(&stack0x00000008);
    TheCStringReader(local_40c,0x400);
    TheEightByteReader(local_c);
    QuestAcceptConfirm_Fire(local_c);
  }
  return 1;
}

