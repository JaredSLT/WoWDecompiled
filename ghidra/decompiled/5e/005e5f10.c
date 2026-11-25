
undefined4 __fastcall
Player_C_TrainerListOrBuyFailed(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 local_10 [8];
  int local_8;
  
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == 0) {
    return 0;
  }
  iVar1 = TheTypedLookup(lVar3,0x5fc);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 0x1b1) {
    uVar2 = Player_C_TrainerList(param_4);
    return uVar2;
  }
  if (param_2 != 0x1b4) {
    return 0;
  }
  TheEightByteReader(local_10);
  CDataStore_ReadU32(&param_4);
  CDataStore_ReadU32(&local_8);
  if (local_8 == 0) {
    ConsoleClient_VWriteLineStack0c(s_Trainer_service__d_unavailable_008604bc,0,param_4);
    return 1;
  }
  if (local_8 == 1) {
    ConsoleClient_VWriteLineStack0c(s_Not_enough_money_for_trainer_ser_00860494,0,param_4);
    return 1;
  }
  if (local_8 == 2) {
    ConsoleClient_VWriteLineStack0c(s_Not_enough_skill_points_for_trai_00860464,0,param_4);
  }
  return 1;
}

