
void __fastcall SpellTarget_ReadCastBlock(int param_1)

{
  ushort *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (ushort *)(param_1 + 0x14);
  CDataStore_ReadU16_WorldPacket(puVar1);
  if ((*puVar1 & 0x8a02) != 0) {
    TheByteReader_OrShiftedBytes();
    *(undefined4 *)(param_1 + 0x18) = local_c;
    *(undefined4 *)(param_1 + 0x1c) = local_8;
  }
  if ((*puVar1 & 0x1010) != 0) {
    TheByteReader_OrShiftedBytes();
    *(undefined4 *)(param_1 + 0x20) = local_c;
    *(undefined4 *)(param_1 + 0x24) = local_8;
  }
  if ((*(byte *)puVar1 & 0x20) != 0) {
    TheFloatReader(param_1 + 0x30);
    TheFloatReader(param_1 + 0x34);
    TheFloatReader(param_1 + 0x38);
  }
  if ((*(byte *)puVar1 & 0x40) != 0) {
    TheFloatReader(param_1 + 0x3c);
    TheFloatReader(param_1 + 0x40);
    TheFloatReader(param_1 + 0x44);
  }
  if ((*(byte *)(param_1 + 0x15) & 0x20) != 0) {
    CDataStore_ReadBytes(param_1 + 0x70,0x80);
  }
  return;
}

