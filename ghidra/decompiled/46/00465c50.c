
void ObjectMgr_ReadCreateBlock(undefined4 param_1)

{
  int iVar1;
  undefined1 local_120 [36];
  undefined1 local_fc [4];
  undefined1 local_f8 [4];
  undefined1 local_f4 [4];
  undefined1 local_f0 [168];
  byte local_48 [4];
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  byte local_15;
  undefined4 local_14;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader(&local_15);
  local_24 = (uint)local_15;
  RawGuidLookup(local_20,local_1c);
  Movement_C_ZeroExcept4();
  Movement_C_InitInfoVtable();
  local_48[0] = 0;
  local_38 = 0;
  local_34 = 0;
  TheByteReader(local_48);
  if ((local_48[0] & 0x20) == 0) {
    if ((local_48[0] & 0x40) != 0) {
      TheFloatReader(local_fc);
      TheFloatReader(local_f8);
      TheFloatReader(local_f4);
      TheFloatReader(local_f0);
    }
  }
  else {
    ObjectMgr_ReadLivingMove();
  }
  if ((local_48[0] & 8) == 0) {
    local_44 = 0;
  }
  else {
    CDataStore_ReadU32_ObjectUpdate(&local_44);
  }
  if ((local_48[0] & 0x10) == 0) {
    local_40[0] = 0;
  }
  else {
    CDataStore_ReadU32_ObjectUpdate(local_40);
  }
  if ((local_48[0] & 4) == 0) {
    local_38 = 0;
    local_34 = 0;
  }
  else {
    TheByteReader_OrShiftedBytes();
  }
  if ((local_48[0] & 2) != 0) {
    CDataStore_ReadU32_ApplyValues(local_30);
  }
  iVar1 = Object_TestE4Mask4();
  if (iVar1 == 0) {
    switch(local_24) {
    case 0:
      Object_C_CreateBase(local_14,local_120,param_1);
      break;
    case 1:
    case 2:
      Item_C_Create(local_14,local_120,param_1);
      break;
    case 3:
      Player_C_UnitCreate(local_14,local_120,param_1);
      break;
    case 4:
      ObjectMgr_CreatePlayer(local_14,local_120,param_1);
      break;
    case 5:
      GameObject_C_Create(local_14,local_120,param_1);
      break;
    case 6:
      DynamicObject_C_Create(local_14,local_120,param_1);
      break;
    case 7:
      Corpse_C_Create(local_14,local_120,param_1);
    }
    ObjectMgr_SkipUpdateValues();
  }
  else {
    ObjectMgr_ApplyValuesUpdate(local_20,local_1c);
  }
  ObjectMgr_UnlinkLinkPair();
  C3Vector_FreeOwnedBuffers();
  return;
}

