
void __thiscall UnitCombat_C_ReadAttackerState(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x10);
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  CDataStore_ReadU32(param_1 + 0x14);
  TheByteReader((int)&param_2 + 3);
  local_8 = 0;
  if (param_2._3_1_ != 0) {
    iVar1 = param_1 + 0x54;
    do {
      CDataStore_ReadU32(iVar1 + -0x3c);
      TheFloatReader(iVar1);
      CDataStore_ReadU32(iVar1 + 0x14);
      CDataStore_ReadU32(iVar1 + 0x28);
      CDataStore_ReadU32(iVar1 + 0x3c);
      local_8 = local_8 + 1;
      iVar1 = iVar1 + 4;
    } while (local_8 < (int)(uint)param_2._3_1_);
  }
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0xa4);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0xa8);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0xac);
  CDataStore_ReadU32(param_1 + 0xb0);
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    CDataStore_ReadU32_ObjectUpdate(param_1 + 0xb4);
    TheFloatReader(param_1 + 0xb8);
    TheFloatReader(param_1 + 0xbc);
    TheFloatReader(param_1 + 0xc0);
    TheFloatReader(param_1 + 0xc4);
    TheFloatReader(param_1 + 200);
    TheFloatReader(param_1 + 0xcc);
    TheFloatReader(param_1 + 0xd0);
    TheFloatReader(param_1 + 0xd4);
    iVar1 = param_1 + 0x40;
    local_8 = 5;
    do {
      TheFloatReader(iVar1 + -0x14);
      TheFloatReader(iVar1);
      iVar1 = iVar1 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    CDataStore_ReadU32_ObjectUpdate(param_1 + 0xd8);
  }
  TheTypedLookup(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3b4);
  UnitCombat_C_SetState5WhenBlocked();
  return;
}

