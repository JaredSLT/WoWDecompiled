
/* WARNING: Type propagation algorithm not settling */

undefined4 Auction_HandleCommandResult25b(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [3];
  undefined4 local_c;
  int local_8;
  
  local_18[1] = 0x28;
  CDataStore_ReadU32(&param_2);
  CDataStore_ReadU32(local_18);
  CDataStore_ReadU32(&local_8);
  if (local_8 == 1) {
    CDataStore_ReadU32(local_18 + 1);
  }
  switch(local_8) {
  case 0:
    if (local_18[0] == 0) {
      Player_C_FormatIndexedMessage(0x178);
      DAT_00b7263c = 1;
      AuctionHouse_SendListOwner259();
      return 1;
    }
    if (local_18[0] != 2) {
      if (local_18[0] != 1) {
        return 1;
      }
      Player_C_FormatIndexedMessage(0x179);
      AuctionLists_RemoveIdAndSignal();
      return 1;
    }
    CDataStore_ReadU32_ObjectUpdate(&local_1c);
    Player_C_FormatIndexedMessage(0x17f);
    Remove_DAT_00b72594_Pair_WhenSecondEq();
    DAT_00b72640 = 1;
    SendOpcode264_RemovePair_b72594();
    if ((DAT_00b725f8 != 0 || DAT_00b725fc != 0) && (uVar3 = 0, DAT_00b7261c != 0)) {
      do {
        if (*(int *)((&DAT_00b72278)[uVar3] + 4) == param_2) {
          *(undefined4 *)((&DAT_00b72278)[uVar3] + 0x40) = DAT_00b72658;
          *(undefined4 *)((&DAT_00b72278)[uVar3] + 0x2c) = local_1c;
          uVar4 = TheActivePlayerGetter();
          *(undefined8 *)((&DAT_00b72278)[uVar3] + 0x38) = uVar4;
          uVar2 = *(uint *)((&DAT_00b72278)[uVar3] + 0x34);
          iVar1 = thunk_ServerLink_TruncTickOrTsc();
          if (uVar2 <= iVar1 + 90000U) {
            iVar1 = thunk_ServerLink_TruncTickOrTsc();
            uVar2 = iVar1 + 90000;
          }
          *(uint *)((&DAT_00b72278)[uVar3] + 0x34) = uVar2;
          if (DAT_00b72644 == 0) {
            FrameScript_SignalEvent();
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00b7261c);
    }
    local_38 = 0;
    local_34 = 0;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0xffffffff;
    CDataStore_AppendU32(0x102);
    CDataStore_AppendU32(3);
    local_30[2] = 0;
    TheSendFanIn();
    if (local_30[0] == -1) {
      return 1;
    }
    (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,local_30);
    return 1;
  case 1:
    uVar5 = ClientResult_MapToErrorId();
    break;
  default:
    uVar5 = 0x172;
    break;
  case 3:
    uVar5 = 0x25;
    break;
  case 4:
    uVar5 = 0x17;
    break;
  case 5:
    TheEightByteReader(local_30 + 3);
    CDataStore_ReadU32_ObjectUpdate(&local_c);
    CDataStore_ReadU32_ObjectUpdate(local_18 + 2);
    if (DAT_00b725f8 != 0 || DAT_00b725fc != 0) {
      uVar3 = 0;
      if (DAT_00b7261c != 0) {
        do {
          if (*(int *)((&DAT_00b72278)[uVar3] + 4) == param_2) {
            *(undefined4 *)((&DAT_00b72278)[uVar3] + 0x40) = local_c;
            *(int *)((&DAT_00b72278)[uVar3] + 0x2c) = local_18[2];
            iVar1 = (&DAT_00b72278)[uVar3];
            *(int *)(iVar1 + 0x38) = local_30[3];
            *(undefined4 *)(iVar1 + 0x3c) = local_20;
            if (DAT_00b72644 == 0) {
              FrameScript_SignalEvent();
            }
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < DAT_00b7261c);
      }
      uVar3 = 0;
      if (DAT_00b7262c != 0) {
        do {
          if (*(int *)((&DAT_00b72470)[uVar3] + 4) == param_2) {
            *(undefined4 *)((&DAT_00b72470)[uVar3] + 0x40) = local_c;
            *(int *)((&DAT_00b72470)[uVar3] + 0x2c) = local_18[2];
            iVar1 = (&DAT_00b72470)[uVar3];
            *(int *)(iVar1 + 0x38) = local_30[3];
            *(undefined4 *)(iVar1 + 0x3c) = local_20;
            if (DAT_00b7264c == 0) {
              FrameScript_SignalEvent();
            }
            goto LAB_004cc76e;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < DAT_00b7262c);
        uVar5 = 0x175;
        break;
      }
    }
LAB_004cc76e:
    uVar5 = 0x175;
    break;
  case 7:
    uVar5 = 0x174;
    break;
  case 10:
    uVar5 = 0x173;
    break;
  case 0xd:
    uVar5 = 0x1be;
  }
  Player_C_FormatIndexedMessage(uVar5);
  return 1;
}

