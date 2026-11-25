
int Grunt_ReadName16And20Status(uint param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined1 local_48 [32];
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  uVar1 = param_1;
  cVar3 = Grunt_LinkHasBytesLeft();
  if (cVar3 == '\0') {
    return 0;
  }
  TheByteReader((int)&param_1 + 3);
  bVar2 = param_1._3_1_;
  if (0x1f < param_1._3_1_) {
    return 1;
  }
  cVar3 = Grunt_LinkHasBytesLeft();
  if (cVar3 == '\0') {
    return 0;
  }
  CDataStore_ReadBytes(local_48,bVar2);
  local_48[param_1 >> 0x18] = 0;
  CDataStore_ReadBytes(local_14,0x10);
  CDataStore_ReadBytes(local_28,0x14);
  return 2 - (uint)(*(uint *)(uVar1 + 0x10) < *(uint *)(uVar1 + 0x14));
}

