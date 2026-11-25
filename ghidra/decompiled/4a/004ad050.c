
/* WARNING: Type propagation algorithm not settling */

undefined4 MailInfo_ReadResultAndSignal(void)

{
  undefined4 uVar1;
  int local_10 [3];
  
  local_10[1] = 0x28;
  CDataStore_ReadU32(&stack0x00000008);
  CDataStore_ReadU32(local_10);
  CDataStore_ReadU32(local_10 + 2);
  if (local_10[2] == 1) {
    CDataStore_ReadU32(local_10 + 1);
  }
  switch(local_10[2]) {
  case 0:
    if (local_10[0] == 0) {
      Player_C_FormatIndexedMessage(0x167);
      MailInfo_ClearItemLockAndSignal();
    }
    else if (local_10[0] == 1) {
      Mail_Clear140MaybeDelete();
    }
    else if (local_10[0] == 2) {
      Mail_Clear120MaybeDelete();
    }
    else if (local_10[0] == 5) {
      MailInfo_OrFlag4AndSignal();
    }
    else if ((local_10[0] == 3) || (local_10[0] == 4)) {
      MailInfo_RemoveByIdAndSignal();
    }
    goto LAB_004ad154;
  case 1:
    uVar1 = ClientResult_MapToErrorId();
    break;
  case 2:
    uVar1 = 0x164;
    break;
  case 3:
    uVar1 = 0x25;
    break;
  case 4:
    uVar1 = 0x165;
    break;
  case 5:
    uVar1 = 0xff;
    break;
  default:
    uVar1 = 0x166;
    break;
  case 0xe:
    uVar1 = 0x1be;
    break;
  case 0xf:
    uVar1 = 0x1c4;
  }
  Player_C_FormatIndexedMessage(uVar1);
LAB_004ad154:
  if (local_10[0] == 0) {
    DAT_00b6efac = 0;
  }
  DAT_00b6efc8 = 0;
  FrameScript_SignalEvent();
  return 1;
}

