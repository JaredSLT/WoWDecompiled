
undefined4 __fastcall
Spell_C_DispatchStartOrGo(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  CDataStore_ReadU32(&uStack_14);
  if (param_2 == 0x131) {
    Spell_C_HandleSpellStart(uStack_14,param_4);
  }
  else if (param_2 == 0x132) {
    Spell_C_HandleSpellGo(uStack_14,param_4);
    return 1;
  }
  return 1;
}

