
undefined4 Player_C_FormatHHMMMessage(undefined4 param_1,int param_2)

{
  undefined1 local_28 [32];
  uint local_8;
  
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  CDataStore_ReadU32(&param_2);
  SStr_PrintfVaStack(local_28,0x1e,s__2d__02d_00860504,(param_2 / 0x3c) / 0x3c,(param_2 / 0x3c) % 0x3c);
  if ((local_8 & 0x1000) != 0) {
    Player_C_FormatIndexedMessage(0x1c0,local_28);
    return 1;
  }
  if ((local_8 & 0x2000) != 0) {
    Player_C_FormatIndexedMessage(0x1c1,local_28);
    return 1;
  }
  if ((int)local_8 < 0) {
    Player_C_FormatIndexedMessage(0x1c2);
  }
  return 1;
}

