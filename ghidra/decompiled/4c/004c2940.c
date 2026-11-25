
void __thiscall Loot_SendMasterGive2a3(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  if (DAT_00b71b48 != 0 || DAT_00b71b4c != 0) {
    if (DAT_00b71ba0 != 0) {
      param_1 = param_1 - 1;
    }
    if ((param_1 < 0x10) && ((&DAT_00b7196c)[param_1 * 7] != 0)) {
      iVar1 = LootSlot_RecordDword();
      if (iVar1 == 2) {
        local_24 = 0;
        local_20 = 0;
        local_1c[0] = 0;
        local_1c[1] = 0;
        local_1c[2] = 0xffffffff;
        (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
        CDataStore_AppendU32(0x2a3);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b71b48,DAT_00b71b4c);
        CDataStore_AppendU8((&DAT_00b71980)[param_1 * 0x1c]);
        CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
        local_1c[2] = 0;
        TheSendFanIn();
        if (local_1c[0] != -1) {
          (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
        }
        if (local_1c[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
        }
      }
    }
  }
  return;
}

