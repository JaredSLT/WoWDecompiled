
undefined4 __thiscall
Unit_C_ApplySetSpeed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_54[0] = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  SegmentCount_Splat3(0);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  MovementInfo_ReadRecord();
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  TheFloatReader(&param_4);
  if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    switch(param_2) {
    case 0xcd:
      Movement_QueueCheatRunSpeed(uVar1,param_4);
      return 1;
    case 0xcf:
      Movement_QueueCheatRunBackSpeed(uVar1,param_4);
      return 1;
    case 0xd1:
      Movement_QueueCheatWalkSpeed(uVar1,param_4);
      return 1;
    case 0xd3:
      Movement_QueueCheatSwimSpeed(uVar1,param_4);
      return 1;
    case 0xd5:
      Movement_QueueCheatSwimBackSpeed(uVar1,param_4);
      return 1;
    case 0xd8:
      Movement_QueueCheatTurnSpeed(uVar1,param_4);
      return 1;
    }
switchD_00601176_caseD_ce:
    return 0;
  }
  switch(param_2) {
  case 0xcd:
    iVar2 = Movement_ApplyCheatRunSpeed(uVar1,local_54,param_4);
    break;
  default:
    goto switchD_00601176_caseD_ce;
  case 0xcf:
    iVar2 = Movement_ApplyCheatRunBackSpeed(uVar1,local_54,param_4);
    break;
  case 0xd1:
    iVar2 = Movement_ApplyCheatWalkSpeed(uVar1,local_54,param_4);
    break;
  case 0xd3:
    iVar2 = Movement_ApplyCheatSwimSpeed(uVar1,local_54,param_4);
    break;
  case 0xd5:
    iVar2 = Movement_ApplyCheatSwimBackSpeed(uVar1,local_54,param_4);
    break;
  case 0xd8:
    iVar2 = Movement_ApplyCheatTurnSpeed(uVar1,local_54,param_4);
  }
  if (iVar2 != 0) {
    Unit_C_ReactAnimToOpcodeId(param_2);
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  }
  return 1;
}

