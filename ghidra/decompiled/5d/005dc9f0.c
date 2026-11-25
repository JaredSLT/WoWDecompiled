
undefined4 Player_C_QuestGiverStatus(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_1);
  iVar1 = TheTypedLookup(local_c,local_8,0xbef);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x234) >> 1 & 1) != 0)) {
    Unit_ApplyMarkerIfChanged(param_1);
  }
  return 1;
}

