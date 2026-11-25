
void __fastcall FriendList_ReadListPacket(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte bStack00000007;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  char local_6;
  byte local_5;
  
  piVar4 = (int *)(param_1 + 4);
  iVar3 = 0x32;
  local_c = param_1;
  do {
    if (*piVar4 != 0) {
      SMem3_FreeLockedAlways1(*piVar4,s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x38c,0);
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  TheByteReader(&local_5);
  bStack00000007 = 0;
  if (local_5 != 0) {
    do {
      if (0x31 < bStack00000007) break;
      TheEightByteReader(&local_14);
      TheByteReader(&local_6);
      param_1 = (uint)bStack00000007 * 0x20 + param_1;
      puVar1 = (undefined4 *)(param_1 + 8);
      *puVar1 = local_14;
      *(undefined4 *)(param_1 + 0xc) = local_10;
      *(bool *)param_1 = local_6 != '\0';
      *(char *)(param_1 + 1) = local_6;
      if (local_6 == '\0') {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        CDataStore_ReadU32(param_1 + 0x18);
        CDataStore_ReadU32(param_1 + 0x10);
        CDataStore_ReadU32(param_1 + 0x14);
      }
      iVar3 = NameCache_GetOrQuery(*puVar1,*(undefined4 *)(param_1 + 0xc),puVar1,FriendList_OnRemoveFriendResult,0x1d1,0);
      if (iVar3 == 0) {
        *(int *)(local_c + 0x640) = *(int *)(local_c + 0x640) + 1;
      }
      else {
        uVar2 = SStr_Dup(iVar3,s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x3a8);
        *(undefined4 *)(param_1 + 4) = uVar2;
      }
      bStack00000007 = bStack00000007 + 1;
      param_1 = local_c;
    } while (bStack00000007 < local_5);
  }
  if (*(int *)(param_1 + 0x640) == 0) {
    FriendList_Qsort32SignalUpdate();
  }
  return;
}

