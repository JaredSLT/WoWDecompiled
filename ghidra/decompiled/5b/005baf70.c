
undefined4 __thiscall Grunt_NameI64SpanCallSlot24(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined1 local_114 [260];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  TheByteReader((int)&param_2 + 3);
  bVar3 = param_2._3_1_;
  uVar4 = (uint)param_2._3_1_;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  if (0x102 < uVar4) {
    bVar3 = 3;
  }
  param_2._3_1_ = bVar3;
  CDataStore_ReadBytes(local_114,bVar3);
  local_114[param_2._3_1_] = 0;
  TheEightByteReader(&local_10);
  CDataStore_ReadSpan(&local_8,0x10);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  (**(code **)(**(int **)(param_1 + 0x198) + 0x24))(local_114,local_10,local_c,local_8);
  return 2;
}

