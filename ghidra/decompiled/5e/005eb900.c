
undefined4 __thiscall Player_C_LootResponse(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [4];
  int local_14;
  int local_10;
  undefined1 local_c [5];
  byte local_7;
  char local_6;
  byte local_5;
  
  TheEightByteReader(local_24 + 3);
  TheByteReader(&local_6);
  iVar2 = *(int *)(param_1 + 0x1d28);
  iVar1 = *(int *)(param_1 + 0x1d2c);
  if ((((iVar2 == 0 && iVar1 == 0) || (iVar2 != local_24[3])) || (iVar1 != local_14)) &&
     ((iVar2 != 0 || iVar1 != 0 ||
      (((local_6 != '\x02' && (local_6 != '\x03')) && (local_6 != '\x04')))))) {
    if (local_6 != '\0') {
      local_2c = 0;
      local_28 = 0;
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0xffffffff;
      CDataStore_AppendU32(0x15f);
      CDataStore_Append8_SendIgnoredGuid(local_24[3],local_14);
      local_24[2] = 0;
      TheSendFanIn();
      if (local_24[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
      }
    }
    *(undefined4 *)(param_1 + 0x1d28) = 0;
    *(undefined4 *)(param_1 + 0x1d2c) = 0;
    GameUI_ClearItemLockBit(local_24[3],local_14);
  }
  else {
    if (local_6 == '\0') {
      TheByteReader((int)&param_3 + 3);
      switch(param_3._3_1_) {
      case 4:
        uVar5 = 0x82;
        break;
      case 5:
        uVar5 = 0x84;
        break;
      case 6:
        uVar5 = 0x81;
        break;
      default:
        uVar5 = 0x83;
        break;
      case 8:
        uVar5 = 0x85;
        break;
      case 9:
        uVar5 = 0x86;
        break;
      case 10:
        Player_C_FormatIndexedMessage(0x19b);
        return 1;
      case 0xb:
        uVar5 = 0x1bf;
        break;
      case 0xc:
        Player_C_FormatIndexedMessage(0x1cd);
        return 1;
      case 0xd:
        Player_C_FormatIndexedMessage(0x1ce);
        return 1;
      case 0xe:
        Player_C_FormatIndexedMessage(0x1cf);
        return 1;
      }
      Player_C_FormatIndexedMessage(uVar5);
      *(undefined4 *)(param_1 + 0x1d28) = 0;
      *(undefined4 *)(param_1 + 0x1d2c) = 0;
      GameUI_ClearItemLockBit(local_24[3],local_14);
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      return 1;
    }
    CDataStore_ReadU32_ObjectUpdate(local_c);
    TheByteReader(&local_5);
    if (0x10 < local_5) {
      local_5 = 0x10;
    }
    local_10 = TheTypedLookup(local_24[3],local_14,0x1f2b);
    if (local_10 == 0) {
      Player_C_FormatIndexedMessage(0x83);
      return 1;
    }
    *(int *)(param_1 + 0x1d28) = local_24[3];
    *(int *)(param_1 + 0x1d2c) = local_14;
    puVar3 = &DAT_00c4d4e8;
    for (iVar2 = 0x60; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    uVar4 = 0;
    if (local_5 != 0) {
      do {
        TheByteReader((int)&param_3 + 3);
        CDataStore_ReadU32_ObjectUpdate(&DAT_00c4d4e8 + (uint)param_3._3_1_ * 6);
        CDataStore_ReadU32_ObjectUpdate(&DAT_00c4d4f0 + (uint)param_3._3_1_ * 0x18);
        CDataStore_ReadU32_ObjectUpdate(&DAT_00c4d4ec + (uint)param_3._3_1_ * 6);
        CDataStore_ReadU32(&DAT_00c4d4f4 + (uint)param_3._3_1_ * 0x18);
        CDataStore_ReadU32_ObjectUpdate(&DAT_00c4d4f8 + (uint)param_3._3_1_ * 0x18);
        TheByteReader(&local_7);
        uVar4 = uVar4 + 1;
        *(uint *)(&DAT_00c4d4fc + (uint)param_3._3_1_ * 0x18) = (uint)local_7;
      } while (uVar4 < local_5);
    }
    Player_C_PresentLoot(local_6);
    if (*(char *)(*(int *)(param_1 + 0x118) + 0x40) != '\0') {
      Player_C_ReleaseLoot(0);
      return 1;
    }
  }
  return 1;
}

