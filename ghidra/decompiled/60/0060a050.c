
void GameTime_IsDayWindow(void)

{
  undefined1 local_44 [28];
  undefined1 local_28 [36];
  
  GameTime_StorePackedFields(0x15,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
  thunk_StoreSevenMaskedFields();
  GameTime_StorePackedFields(5,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
  thunk_StoreSevenMaskedFields();
  Record_OneUnlessLexPairFails(local_44,local_28);
  return;
}

