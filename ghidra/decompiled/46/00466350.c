
void __fastcall ObjectMgr_UpdateExistingUnit(uint param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 local_128 [36];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [168];
  byte local_50 [4];
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  uint local_18;
  byte local_11;
  
  local_18 = param_1;
  GuardNonNullIndexLt4(0x20);
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 3 & 1) == 0) {
    local_11 = 0;
    TheByteReader(&local_11);
    local_18 = (uint)local_11;
    if ((local_11 & 0x20) == 0) {
      if ((local_11 & 0x40) != 0) {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        ObjectMgr_ReadPosition3();
        TheFloatReader(&local_1c);
      }
    }
    else {
      ObjectMgr_SkipLivingMove();
    }
    if ((local_18 & 8) != 0) {
      local_1c = 0;
      CDataStore_ReadU32_ObjectUpdate(&local_1c);
    }
    if ((local_18 & 0x10) != 0) {
      local_1c = 0;
      CDataStore_ReadU32_ObjectUpdate(&local_1c);
    }
    if ((local_18 & 4) != 0) {
      TheByteReader_OrShiftedBytes();
    }
    if ((local_18 & 2) != 0) {
      local_1c = 0;
      CDataStore_ReadU32_ObjectUpdate(&local_1c);
    }
  }
  else {
    Movement_C_ZeroExcept4();
    Movement_C_InitInfoVtable();
    local_50[0] = 0;
    local_40 = 0;
    local_3c = 0;
    TheByteReader(local_50);
    if ((local_50[0] & 0x20) == 0) {
      if ((local_50[0] & 0x40) != 0) {
        TheFloatReader(local_104);
        TheFloatReader(local_100);
        TheFloatReader(local_fc);
        TheFloatReader(local_f8);
      }
    }
    else {
      ObjectMgr_ReadLivingMove();
    }
    if ((local_50[0] & 8) == 0) {
      local_4c = 0;
    }
    else {
      CDataStore_ReadU32_ObjectUpdate(&local_4c);
    }
    if ((local_50[0] & 0x10) == 0) {
      local_48[0] = 0;
    }
    else {
      CDataStore_ReadU32_ObjectUpdate(local_48);
    }
    if ((local_50[0] & 4) == 0) {
      local_40 = 0;
      local_3c = 0;
    }
    else {
      TheByteReader_OrShiftedBytes();
    }
    if ((local_50[0] & 2) != 0) {
      CDataStore_ReadU32_ApplyValues(local_38);
    }
    uVar1 = **(undefined4 **)(param_1 + 8);
    local_1c = (*(undefined4 **)(param_1 + 8))[1];
    lVar2 = TheActivePlayerGetter();
    Unit_C_CopyPairE8_ThenTickIfFlag(local_128,lVar2 == CONCAT44(local_1c,uVar1));
    ObjectMgr_UnlinkLinkPair();
    C3Vector_FreeOwnedBuffers();
    RetOnly_61();
    param_1 = local_18;
  }
  ObjectMgr_WriteMaskedFields(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0,1);
  return;
}

