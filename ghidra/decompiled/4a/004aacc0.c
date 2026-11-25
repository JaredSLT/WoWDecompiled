
undefined4 SMSG_GROUP_JOINED_BATTLEGROUND(undefined4 param_1,int param_2)

{
  int iVar1;
  
  CDataStore_ReadU32(&param_2);
  if (param_2 == -2) {
    Player_C_FormatIndexedMessage(0x1b7);
    return 1;
  }
  if (((-1 < param_2) && (param_2 <= DAT_00c0daac)) &&
     (iVar1 = *(int *)(DAT_00c0daa8 + param_2 * 4), iVar1 != 0)) {
    Player_C_FormatIndexedMessage(0x1b8,*(undefined4 *)(iVar1 + 0x10 + DAT_00c0e080 * 4));
    return 1;
  }
  Player_C_FormatIndexedMessage(0x1b9);
  return 1;
}

