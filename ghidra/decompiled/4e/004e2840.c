
undefined4 AreaPOI_ReadFloatsAndString_Fill(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_54 [64];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CDataStore_ReadU32(local_14);
  TheFloatReader(&local_10);
  TheFloatReader(&local_c);
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32(&param_2);
  TheCStringReader(local_54,0x40);
  AreaPOI_FillSlotRefreshMap(local_10,local_c,local_8,param_2,local_54);
  return 1;
}

