
undefined4 Grunt_ParseRealmListBody(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined1 local_224 [256];
  undefined1 local_124 [256];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_12 [2];
  int local_10;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  ushort local_6;
  
  uVar3 = param_1;
  cVar4 = Grunt_LinkHasBytesLeft();
  if (cVar4 == '\0') {
    return 0;
  }
  CDataStore_ReadU16_WorldPacket(&local_6);
  cVar4 = Grunt_LinkHasBytesLeft();
  if (cVar4 == '\0') {
    return 0;
  }
  local_10 = *(int *)(uVar3 + 0x14);
  CDataStore_ReadU32_ApplyValues(local_24);
  uVar1 = *(undefined4 *)(uVar3 + 0x14);
  TheByteReader((int)&param_1 + 3);
  iVar5 = 0;
  if (param_1._3_1_ != '\0') {
    do {
      CDataStore_ReadU32_ApplyValues(local_1c);
      TheByteReader(&local_9);
      TheCStringReader(local_124,0x100);
      TheCStringReader(local_224,0x100);
      TheFloatReader(local_20);
      TheByteReader(&local_a);
      TheByteReader(&local_7);
      TheByteReader(&local_8);
      if (*(uint *)(uVar3 + 0x10) < *(uint *)(uVar3 + 0x14)) {
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(param_1 >> 0x18));
  }
  CDataStore_ReadU16_WorldPacket(local_12);
  uVar2 = *(uint *)(uVar3 + 0x14);
  if ((uVar2 <= *(uint *)(uVar3 + 0x10)) && (uVar2 - local_10 == (uint)local_6)) {
    *(undefined4 *)(uVar3 + 0x14) = uVar1;
    (**(code **)(**(int **)(local_18 + 0x198) + 0x34))(uVar3);
    *(uint *)(uVar3 + 0x14) = uVar2;
    return 2;
  }
  return 1;
}

