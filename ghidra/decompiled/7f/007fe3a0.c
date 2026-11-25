
int Cursor8_Base10_ReadU6Ext40_StoreBit80Plus1(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  bVar1 = Cursor8_Base10_ReadU8_Callers2();
  uVar3 = bVar1 & 0x3f;
  if ((bVar1 & 0x40) != 0) {
    bVar2 = Cursor8_Base10_ReadU8_Callers2();
    uVar3 = uVar3 | (uint)bVar2 << 8;
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = (uint)((bVar1 & 0x80) == 0x80);
  }
  return uVar3 + 1;
}

