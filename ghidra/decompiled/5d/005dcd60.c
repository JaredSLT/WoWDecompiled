
undefined4 Player_C_BuyFailed(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_10;
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_10);
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  TheByteReader((int)&param_1 + 3);
  if (((param_1._3_1_ == '\x01') && (local_10 == DAT_00c4d498)) && (local_c == DAT_00c4d49c)) {
    puVar2 = &DAT_00c4c4ac;
    iVar1 = local_8;
    do {
      if (puVar2[-3] == iVar1) {
        *puVar2 = 0;
        MerchantFrame_SetSlotCount(local_10,local_c);
        iVar1 = local_8;
      }
      puVar2 = puVar2 + 7;
    } while ((int)puVar2 < 0xc4d2ac);
  }
  switch(param_1._3_1_) {
  case '\x01':
  case '\a':
    Player_C_FormatIndexedMessage(0x23);
    return 1;
  case '\x02':
    Player_C_FormatIndexedMessage(0x25);
    return 1;
  default:
    Player_C_FormatIndexedMessage(0x17);
switchD_005dcde7_caseD_6:
    return 1;
  case '\x04':
    Player_C_FormatIndexedMessage(0x22);
    return 1;
  case '\x05':
    Player_C_FormatIndexedMessage(0x24);
    return 1;
  case '\x06':
    goto switchD_005dcde7_caseD_6;
  case '\b':
    Player_C_FormatIndexedMessage(0x12);
    return 1;
  case '\v':
    Player_C_FormatIndexedMessage(5);
    return 1;
  case '\f':
    Player_C_FormatIndexedMessage(6);
    return 1;
  }
}

