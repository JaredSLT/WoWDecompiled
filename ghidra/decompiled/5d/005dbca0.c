
undefined4 Player_C_QuestReasonMessage(undefined4 param_1)

{
  undefined4 uVar1;
  
  CDataStore_ReadU32(&param_1);
  switch(param_1) {
  case 1:
    uVar1 = 0x8e;
    break;
  default:
    uVar1 = 0x93;
    break;
  case 6:
    uVar1 = 0x90;
    break;
  case 0xc:
    uVar1 = 0x92;
    break;
  case 0xd:
    uVar1 = 0x94;
    break;
  case 0x14:
    uVar1 = 0x8f;
    break;
  case 0x16:
    uVar1 = 0x91;
  }
  Player_C_FormatIndexedMessage(uVar1);
  QuestFrame_CloseGiver();
  return 1;
}

