
void __fastcall PendingLootRoll_SendLootRollOrConfirm(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [6];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  
  if (((DAT_00c4dc04 & 1) != 0) || (local_14 = DAT_00c4dc04, DAT_00c4dc04 == 0)) {
    local_14 = 0;
  }
  while( true ) {
    if ((local_14 & 1) != 0) {
      return;
    }
    if (local_14 == 0) break;
    if (*(int *)(local_14 + 8) == param_1) {
      if (*(char *)(local_14 + 0x3a) == '\0') {
        if ((param_2 != 0) && (param_3 == '\0')) {
          local_20 = 0;
          local_1c = 0;
          iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(local_14 + 0x1c),&local_20,0,0,0);
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x194) == 1)) {
            FrameScript_SignalEventArgs(0x1fb,&DAT_0082e284,*(undefined4 *)(local_14 + 8),param_2);
            return;
          }
        }
        local_40 = 0;
        local_3c = 0;
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0xffffffff;
        (*(code *)PTR_FUN_00803610)(&local_40,&local_3c,local_38);
        CDataStore_AppendU32(0x2a0);
        CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(local_14 + 0x10),*(undefined4 *)(local_14 + 0x14));
        CDataStore_AppendU32(*(undefined4 *)(local_14 + 0x18));
        CDataStore_AppendU8(param_2);
        local_38[2] = 0;
        TheSendFanIn();
        *(undefined1 *)(local_14 + 0x2c) = 1;
        FrameScript_SignalEventArgs(0x1fa,&DAT_00835154,*(undefined4 *)(local_14 + 8));
        *(undefined1 *)(local_14 + 0x3a) = 1;
        DAT_00c4dda8 = DAT_00c4dda8 + -1;
        PendingLootRoll_FlushDeferredStart();
        if (local_38[0] != -1) {
          (*(code *)PTR_FUN_00803614)(&local_40,&local_3c,local_38);
        }
        if (local_38[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
        }
      }
      return;
    }
    local_14 = *(uint *)(local_14 + 4);
  }
  return;
}

