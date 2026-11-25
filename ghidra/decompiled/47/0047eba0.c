
undefined4 __fastcall MovementInfo_ReadRecord(undefined4 param_1,int param_2)

{
  CDataStore_ReadU32_ObjectUpdate(param_2 + 0x10);
  CDataStore_ReadU32_ApplyValues(param_2);
  TheFloatReader(param_2 + 0x24);
  TheFloatReader(param_2 + 0x28);
  TheFloatReader(param_2 + 0x2c);
  TheFloatReader(param_2 + 0x30);
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    TheEightByteReader(param_2 + 8);
    TheFloatReader(param_2 + 0x14);
    TheFloatReader(param_2 + 0x18);
    TheFloatReader(param_2 + 0x1c);
    TheFloatReader(param_2 + 0x20);
  }
  if ((*(uint *)(param_2 + 0x10) & 0x200000) == 0) {
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  else {
    TheFloatReader(param_2 + 0x34);
  }
  CDataStore_ReadU32_ObjectUpdate(param_2 + 0x38);
  if ((*(uint *)(param_2 + 0x10) & 0x2000) != 0) {
    TheFloatReader(param_2 + 0x3c);
    TheFloatReader(param_2 + 0x40);
    TheFloatReader(param_2 + 0x44);
    TheFloatReader(param_2 + 0x48);
  }
  if ((*(uint *)(param_2 + 0x10) & 0x4000000) != 0) {
    TheFloatReader(param_2 + 0x4c);
  }
  return param_1;
}

