
void ObjectMgr_SkipCreatePayload(void)

{
  byte bVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;
  byte local_5;
  
  local_5 = 0;
  TheByteReader(&local_5);
  bVar1 = local_5;
  if ((local_5 & 0x20) == 0) {
    if ((local_5 & 0x40) != 0) {
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      TheFloatReader(&local_1c);
      TheFloatReader(&local_18);
      TheFloatReader(local_14);
      TheFloatReader(&local_c);
    }
  }
  else {
    ObjectMgr_SkipLivingMove();
  }
  if ((bVar1 & 8) != 0) {
    local_c = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_c);
  }
  if ((bVar1 & 0x10) != 0) {
    local_c = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_c);
  }
  if ((bVar1 & 4) != 0) {
    TheByteReader_OrShiftedBytes();
  }
  if ((bVar1 & 2) != 0) {
    local_c = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_c);
  }
  ObjectMgr_SkipUpdateValues();
  return;
}

