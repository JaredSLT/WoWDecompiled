
undefined4 Unit_C_ApplyMoveForce(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  local_8 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  if (param_2 < 0xf0) {
    if (param_2 == 0xef) {
      Movement_ReadKnockback(uVar1,local_8,param_3);
      return 1;
    }
    switch(param_2) {
    case 199:
      Unit_C_TeleportAckC7(uVar1,local_8,param_3);
      return 1;
    case 0xde:
      Movement_QueueWaterWalk(uVar1,local_8,1);
      return 1;
    case 0xdf:
      Movement_QueueWaterWalk(uVar1,local_8,0);
      return 1;
    case 0xe2:
      TheFloatReader(&local_c);
      Movement_C_OpcodeE2_RunSpeed(uVar1,local_8,local_c);
      return 1;
    case 0xe4:
      TheFloatReader(&local_c);
      Movement_QueueForceRunBackSpeed(uVar1,local_8,local_c);
      return 1;
    case 0xe6:
      TheFloatReader(&local_c);
      Movement_QueueForceSwimSpeed(uVar1,local_8,local_c);
      return 1;
    case 0xe8:
      Movement_QueueRoot(uVar1,local_8,1);
      return 1;
    case 0xea:
      Movement_QueueRoot(uVar1,local_8,0);
      return 1;
    }
  }
  else {
    if (param_2 < 0xf6) {
      if (param_2 == 0xf5) {
        uVar2 = 0;
      }
      else {
        if (param_2 == 0xf2) {
          Movement_QueueSafeFall(uVar1,local_8,1);
          return 1;
        }
        if (param_2 == 0xf3) {
          Movement_QueueSafeFall(uVar1,local_8,0);
          return 1;
        }
        if (param_2 != 0xf4) {
          return 1;
        }
        uVar2 = 1;
      }
      Movement_QueueHover(uVar1,local_8,uVar2);
      return 1;
    }
    if (param_2 == 0x2da) {
      TheFloatReader(&local_c);
      Movement_QueueForceWalkSpeed(uVar1,local_8,local_c);
    }
    else {
      if (param_2 == 0x2dc) {
        TheFloatReader(&local_c);
        Movement_QueueForceSwimBackSpeed(uVar1,local_8,local_c);
        return 1;
      }
      if (param_2 == 0x2de) {
        TheFloatReader(&local_c);
        Movement_QueueForceTurnSpeed(uVar1,local_8,local_c);
        return 1;
      }
    }
  }
  return 1;
}

