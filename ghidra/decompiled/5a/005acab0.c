
void __thiscall
FriendList_DispatchSlotAndFormat(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  local_6 = '\0';
  switch(param_2) {
  case 0:
  case 4:
    Player_C_FormatIndexedMessage(0x108);
    return;
  case 1:
    Player_C_FormatIndexedMessage(0x104);
    return;
  case 2:
    iVar5 = 0x106;
    TheByteReader((int)&param_5 + 3);
    CDataStore_ReadU32(&param_2);
    CDataStore_ReadU32(&local_10);
    CDataStore_ReadU32(&local_c);
    uVar2 = 0;
    piVar4 = (int *)(param_1 + 8);
    do {
      if ((*piVar4 == param_3) && (piVar4[1] == param_4)) {
        iVar1 = uVar2 * 0x20 + param_1;
        *(undefined1 *)(iVar1 + 1) = param_5._3_1_;
        *(undefined4 *)(iVar1 + 0x18) = param_2;
        *(undefined4 *)(iVar1 + 0x10) = local_10;
        local_10 = local_c;
        goto LAB_005acb65;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 8;
    } while (uVar2 < 0x32);
    goto LAB_005acb68;
  case 3:
    uVar6 = 0;
    iVar5 = 0x107;
    break;
  case 5:
    iVar5 = 0x10a;
    FriendList_ClearSlotByGuid(param_3,param_4);
    goto LAB_005acb79;
  case 6:
    iVar5 = 0x105;
    TheByteReader((int)&param_5 + 3);
    CDataStore_ReadU32(&param_2);
    CDataStore_ReadU32(&local_c);
    CDataStore_ReadU32(&local_10);
    iVar1 = FindOrInsertPair_Stride0x20_Limit0x32_ClearByte0(param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = iVar1 * 0x20 + param_1;
      *(undefined1 *)(iVar1 + 1) = param_5._3_1_;
      *(undefined4 *)(iVar1 + 0x18) = param_2;
      *(undefined4 *)(iVar1 + 0x10) = local_c;
LAB_005acb65:
      *(undefined4 *)(iVar1 + 0x14) = local_10;
    }
LAB_005acb68:
    uVar6 = 1;
    break;
  case 7:
    iVar5 = 0x105;
    FindOrInsertPair_Stride0x20_Limit0x32_ClearByte0(param_3,param_4);
    uVar6 = 0;
    break;
  case 8:
    iVar5 = 0x10c;
    FindOrInsertPair_Stride0x20_Limit0x32_ClearByte0(param_3,param_4);
    goto LAB_005acb79;
  case 9:
    Player_C_FormatIndexedMessage(0x10d);
    return;
  case 10:
    Player_C_FormatIndexedMessage(0x109);
    return;
  case 0xb:
    Player_C_FormatIndexedMessage(0x10e);
    return;
  case 0xc:
    Player_C_FormatIndexedMessage(0x10f);
    return;
  case 0xd:
    Player_C_FormatIndexedMessage(0x110);
    return;
  case 0xe:
    iVar5 = 0x111;
    local_6 = '\x01';
    pcVar3 = FriendList_OnDelIgnoreResult;
    goto LAB_005acb82;
  case 0xf:
    iVar5 = 0x112;
    FriendList_AddIgnoreGuidAndQuery(param_3,param_4,1);
    local_6 = '\x01';
    pcVar3 = FriendList_OnDelIgnoreResult;
    goto LAB_005acb82;
  case 0x10:
    iVar5 = 0x113;
    FriendList_ClearIgnoreThenQsort(param_3,param_4);
    local_6 = '\x01';
    pcVar3 = FriendList_OnDelIgnoreResult;
    goto LAB_005acb82;
  case 0x11:
    Player_C_FormatIndexedMessage(0x114);
    return;
  default:
    Player_C_FormatIndexedMessage(0x10b);
    return;
  }
  StoreByteAtMatchingPair_Stride0x20_Limit0x32(param_3,param_4,uVar6);
LAB_005acb79:
  local_5 = '\x01';
  pcVar3 = FriendList_OnRemoveFriendResult;
LAB_005acb82:
  iVar1 = NameCache_GetOrQuery(param_3,param_4,&param_3,pcVar3,iVar5,0);
  if (iVar1 != 0) {
    if (iVar5 == 0x105) {
      FriendList_SetNameByGuid(param_3,param_4,iVar1);
    }
    if (local_5 != '\0') {
      FriendList_Qsort32SignalUpdate();
      Player_C_FormatIndexedMessage(iVar5,iVar1,iVar1);
      return;
    }
    if (local_6 != '\0') {
      FriendList_QsortIgnore19SignalUpdate();
    }
    Player_C_FormatIndexedMessage(iVar5,iVar1,iVar1);
    return;
  }
  if (local_5 != '\0') {
    *(int *)(param_1 + 0x640) = *(int *)(param_1 + 0x640) + 1;
    return;
  }
  if (local_6 == '\0') {
    return;
  }
  *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x718) + 1;
  return;
}

