
undefined4 __thiscall Grunt_ReadU16Span_CallSlot30(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 extraout_EDX;
  int local_8;
  
  uVar1 = param_2;
  local_8 = param_1;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU16_WorldPacket((int)&param_2 + 2);
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadSpan(&local_8,extraout_EDX);
  if (*(uint *)(uVar1 + 0x10) < *(uint *)(uVar1 + 0x14)) {
    return 1;
  }
  (**(code **)(**(int **)(param_1 + 0x198) + 0x30))(local_8,param_2 >> 0x10);
  return 2;
}

