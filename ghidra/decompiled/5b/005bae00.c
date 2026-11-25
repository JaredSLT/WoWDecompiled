
undefined4 __thiscall Grunt_StoreQuad16CallSlot14(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ != '\0') {
    return 1;
  }
  CDataStore_ReadSpan(&local_8,0x10);
  CDataStore_ReadSpan(&local_c,0x10);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1dc) = *local_8;
  *(undefined4 *)(param_1 + 0x1e0) = local_8[1];
  *(undefined4 *)(param_1 + 0x1e4) = local_8[2];
  *(undefined4 *)(param_1 + 0x1e8) = local_8[3];
  CritSec_StoreDword80(5);
  (**(code **)(**(int **)(param_1 + 0x198) + 0x14))(local_c);
  return 2;
}

