
void BattlefieldInfo_Send2e9Every5s(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((-1 < DAT_008457cc) && ((&DAT_00b6e9d0)[DAT_008457cc * 8] != 0)) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if ((DAT_00b6ebe0 == 0) || (-1 < iVar1 - DAT_00b6ebe0)) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x2e9);
      local_10[2] = 0;
      TheSendFanIn();
      DAT_00b6ebe0 = iVar1 + 5000;
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
    return;
  }
  DAT_00b6ebdc = 0;
  return;
}

