
undefined4 __fastcall SMSG_LOGOUT_RESPONSE_ReadResultByte(int *param_1)

{
  undefined1 uStack0000000f;
  undefined4 local_8;
  
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  uStack0000000f = 0;
  TheByteReader(&stack0x0000000f);
  (**(code **)(*param_1 + 0x54))(local_8,uStack0000000f);
  return 1;
}

