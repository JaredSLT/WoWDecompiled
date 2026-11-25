
undefined4 Player_C_TrainerList(uint param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_280 [512];
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [4];
  uint local_60;
  undefined1 *local_5c;
  uint local_58;
  undefined1 *local_54;
  uint local_50;
  undefined1 *local_4c;
  uint local_48;
  undefined1 *local_44;
  uint local_40;
  undefined1 *local_3c;
  uint local_38;
  undefined1 *local_34;
  uint local_30;
  undefined1 *local_2c;
  uint local_28;
  undefined1 *local_24;
  uint local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined1 *local_14;
  uint local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  TheEightByteReader(&local_6c);
  CDataStore_ReadU32(local_64);
  CDataStore_ReadU32_ObjectUpdate(&param_1);
  uVar1 = param_1;
  Crt_chkstk_Probe();
  local_48 = uVar1;
  local_44 = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_38 = uVar1;
  local_34 = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_28 = uVar1;
  local_24 = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_18 = uVar1;
  local_14 = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_10 = uVar1;
  local_c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_60 = uVar1;
  local_5c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_40 = uVar1;
  local_3c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_50 = uVar1;
  local_4c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_30 = uVar1;
  local_2c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_58 = uVar1;
  local_54 = &stack0xfffffd74;
  Crt_chkstk_Probe();
  local_20 = uVar1;
  local_1c = &stack0xfffffd74;
  Crt_chkstk_Probe();
  uVar3 = 0;
  local_8 = &stack0xfffffd74;
  puVar2 = &stack0xfffffd74;
  if (uVar1 != 0) {
    do {
      local_8 = puVar2;
      CDataStore_ReadU32(local_44 + uVar3 * 4);
      TheByteReader(local_34 + uVar3);
      CDataStore_ReadU32_ObjectUpdate(local_24 + uVar3 * 4);
      CDataStore_ReadU32(local_14 + uVar3 * 4);
      CDataStore_ReadU32(local_c + uVar3 * 4);
      TheByteReader(local_5c + uVar3);
      CDataStore_ReadU32_ObjectUpdate(local_3c + uVar3 * 4);
      CDataStore_ReadU32_ObjectUpdate(local_4c + uVar3 * 4);
      *(undefined4 *)(local_2c + uVar3 * 4) = 0;
      CDataStore_ReadU32(local_54 + uVar3 * 4);
      CDataStore_ReadU32(local_1c + uVar3 * 4);
      CDataStore_ReadU32(local_8 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      puVar2 = local_8;
    } while (uVar3 < param_1);
  }
  TheCStringReader(local_280,0x200);
  local_74 = local_14;
  local_7c = local_1c;
  local_80 = local_54;
  local_70 = local_c;
  local_78 = local_8;
  if (((local_6c == DAT_00c4d788) && (local_68 == DAT_00c4d78c)) ||
     ((local_6c == DAT_00bc3f58 && (local_68 == DAT_00bc3f5c)))) {
    ClassTrainer_SetInteractGuid();
    ClassTrainerFrame_BuildServices(local_24,&local_74,local_5c,local_3c,local_4c,local_2c,&local_80,local_34,local_280
                );
    RetOnly_276();
    RetOnly_276();
    RetOnly_278();
    RetOnly_278();
    RetOnly_278();
    RetOnly_277();
    RetOnly_276();
    RetOnly_276();
    RetOnly_278();
    RetOnly_277();
    RetOnly_276();
  }
  return 1;
}

