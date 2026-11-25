
undefined4 Spell_C_OnSpellDelayed(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32_ApplyValues(&param_2);
  lVar1 = TheActivePlayerGetter();
  if (lVar1 == CONCAT44(local_8,local_c)) {
    FrameScript_SignalEventArgs(0x155,&DAT_00835154,param_2);
  }
  return 1;
}

