
undefined4 Unit_C_Opcode324_State(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_2);
  iVar1 = TheTypedLookup(local_c,local_8,0x52c);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      Unit_C_PlayVoiceByRank(1);
      return 1;
    }
    if (param_2 == 1) {
      Unit_C_PlayVoiceByRank(2);
    }
  }
  return 1;
}

