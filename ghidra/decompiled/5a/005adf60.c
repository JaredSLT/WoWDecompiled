
undefined4 WHO_NUM_RESULTS(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_8b4 [2048];
  undefined1 local_b4 [96];
  undefined1 local_54 [48];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  CDataStore_ReadU32_ApplyValues(&local_18);
  CDataStore_ReadU32_ApplyValues(&local_24);
  DAT_00c2a120 = local_18;
  if (0x31 < local_18) {
    DAT_00c2a120 = 0x32;
  }
  DAT_00c2a124 = local_24;
  local_10 = 0;
  if (DAT_00c2a12c == 0) {
    if (DAT_00c2a128 == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = *(int *)(DAT_00c2a128 + 0x28);
    }
    if ((iVar1 < 0) || ((int)local_18 <= iVar1)) {
      local_10 = 1;
    }
  }
  local_20 = 0;
  if (local_18 != 0) {
    puVar3 = &DAT_00c281e8;
    local_8 = 0;
    do {
      TheCStringReader(local_54,0x30);
      TheCStringReader(local_b4,0x60);
      local_1c = 0;
      CDataStore_ReadU32(&local_1c);
      local_14 = 0;
      CDataStore_ReadU32(&local_14);
      local_c = 0;
      CDataStore_ReadU32(&local_c);
      param_2 = 0;
      CDataStore_ReadU32(&param_2);
      uVar2 = local_1c;
      if (local_8 < 8000) {
        SStr_CopyCapped(puVar3 + -0x30,local_54,0x30);
        SStr_CopyCapped(puVar3,local_b4,0x60);
        *(undefined4 *)(puVar3 + 0x60) = uVar2;
        *(undefined4 *)(puVar3 + 0x68) = local_14;
        *(undefined4 *)(puVar3 + 100) = local_c;
        *(undefined4 *)(puVar3 + 0x6c) = param_2;
      }
      if (local_10 != 0) {
        WhoList_PrintLine(uVar2,local_14,local_c,param_2);
      }
      local_8 = local_8 + 0xa0;
      local_20 = local_20 + 1;
      puVar3 = puVar3 + 0xa0;
    } while (local_20 < local_18);
  }
  CRT_qsort(&DAT_00c281b8,DAT_00c2a120,0xa0,CmpWhoListRow_ByColumn_c2817c);
  if (local_10 == 0) {
    FrameScript_SignalEvent();
    return 1;
  }
  uVar2 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_8b4,0x800,uVar2,local_18);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

