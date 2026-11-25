
undefined4 Unit_C_DispatchMoveState(int param_1,undefined4 param_2,undefined4 param_3)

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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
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
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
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
  if (param_1 < 0xf8) {
    if (param_1 == 0xf7) {
      iVar2 = Movement_SyncHoverFlag(uVar1,local_54);
    }
    else {
      switch(param_1) {
      case 0xb5:
        iVar2 = Movement_ApplyForwardBack(uVar1,local_54,1);
        break;
      case 0xb6:
        iVar2 = Movement_ApplyForwardBack(uVar1,local_54,0);
        break;
      case 0xb7:
        iVar2 = thunk_Movement_C_OpcodeB7_Stop(uVar1,local_54);
        break;
      case 0xb8:
        iVar2 = Movement_ApplyStrafe(uVar1,local_54,1);
        break;
      case 0xb9:
        iVar2 = Movement_ApplyStrafe(uVar1,local_54,0);
        break;
      case 0xba:
        iVar2 = thunk_Movement_C_OpcodeBA_StopStrafe(uVar1,local_54);
        break;
      case 0xbb:
        iVar2 = thunk_Movement_C_OpcodeBB_Jump(uVar1,local_54);
        break;
      case 0xbc:
        iVar2 = Unit_C_TurnUnlessFlag40000(uVar1,local_54,1);
        break;
      case 0xbd:
        iVar2 = Unit_C_TurnUnlessFlag40000(uVar1,local_54,0);
        break;
      case 0xbe:
        iVar2 = thunk_Movement_C_OpcodeBE_StopTurn(uVar1,local_54);
        break;
      case 0xbf:
        iVar2 = Unit_C_PitchUnlessFlag40000(uVar1,local_54,1);
        break;
      case 0xc0:
        iVar2 = Unit_C_PitchUnlessFlag40000(uVar1,local_54,0);
        break;
      case 0xc1:
        iVar2 = thunk_Movement_ApplyStopPitch(uVar1,local_54);
        break;
      case 0xc2:
        iVar2 = thunk_Movement_C_SetWalkBit100(uVar1,local_54,1);
        break;
      case 0xc3:
        iVar2 = thunk_Movement_C_SetWalkBit100(uVar1,local_54,0);
        break;
      default:
        return 0;
      case 0xc5:
        iVar2 = thunk_Movement_C_ApplyTeleport26(uVar1,local_54);
        break;
      case 0xc9:
      case 0xee:
        iVar2 = thunk_Movement_ApplyFallLandHeartbeat(uVar1,local_54);
        break;
      case 0xca:
        iVar2 = thunk_Movement_ApplyStartSwim(uVar1,local_54);
        break;
      case 0xcb:
        iVar2 = thunk_Movement_ApplyStopSwim(uVar1,local_54);
        break;
      case 0xd9:
        iVar2 = Unit_MoveDispatch_ReturnZero(uVar1,local_54);
        break;
      case 0xda:
        iVar2 = thunk_Movement_ApplySetFacing(uVar1,local_54);
        break;
      case 0xdb:
        iVar2 = thunk_Movement_ApplySetPitch(uVar1,local_54);
        break;
      case 0xec:
        iVar2 = Movement_ApplyRoot(uVar1,local_54);
        break;
      case 0xed:
        iVar2 = Movement_ApplyUnroot(uVar1,local_54);
        break;
      case 0xf1:
        iVar2 = Movement_ApplyKnockCode1c(uVar1,local_54,param_3);
      }
    }
  }
  else if (param_1 == 0x2ad) {
    iVar2 = thunk_Movement_ApplyFixedZ(uVar1,local_54);
  }
  else if (param_1 == 0x2b0) {
    iVar2 = Movement_ApplySafeFall(uVar1,local_54);
  }
  else {
    if (param_1 != 0x2b1) {
      return 0;
    }
    iVar2 = Movement_ApplyWaterWalk(uVar1,local_54);
  }
  if (iVar2 != 0) {
    Unit_C_ReactAnimToOpcodeId(param_1);
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  }
  return 1;
}

