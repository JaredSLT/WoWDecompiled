
undefined4 __thiscall Movement_C_SwapTransportGuid38(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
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
  float local_8;
  
  if (((param_2 != *(int *)(param_1 + 0x38)) || (param_3 != *(int *)(param_1 + 0x3c))) &&
     ((param_2 == 0 && param_3 == 0 || (iVar2 = Movement_C_HasTransportFlag(param_2,param_3), iVar2 != 0)))) {
    local_48 = 0x3f800000;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0x3f800000;
    if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) {
      fVar3 = (float10)Movement_WrapObjectYawClearTransportSpline(&local_48);
      local_8 = (float)fVar3;
      if ((*(int *)(*(int *)(param_1 + 0x15c) + 0xdc) != 0) ||
         (*(int *)(*(int *)(param_1 + 0x15c) + 0xd8) != 0)) {
        M2Model_StoreMatrix13cApply(0);
      }
      fVar1 = local_8;
      Unit_C_AddAndWrapTwoAngles(local_8);
      Unit_LocalStateTransformOrWrapD9a8(&local_48,fVar1);
      Movement_C_WrapListedFacing(fVar1);
    }
    if (param_2 != 0 || param_3 != 0) {
      local_88 = 0x3f800000;
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0x3f800000;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0x3f800000;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0x3f800000;
      fVar3 = (float10)TaxiArc_InverseMoveMatrixAndWrapYaw(param_2,param_3,&local_88,&local_48);
      local_8 = (float)fVar3;
      if ((*(int *)(*(int *)(param_1 + 0x15c) + 0xdc) != 0) ||
         (*(int *)(*(int *)(param_1 + 0x15c) + 0xd8) != 0)) {
        M2Model_StoreMatrix13cApply(&local_48);
      }
      fVar1 = local_8;
      Unit_C_AddAndWrapTwoAngles(local_8);
      Unit_LocalStateTransformOrWrapD9a8(&local_88,fVar1);
      Movement_C_WrapListedFacing(fVar1);
    }
    *(int *)(param_1 + 0x38) = param_2;
    *(int *)(param_1 + 0x3c) = param_3;
    CameraClip_SetAttachIfCameraGuid(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1],param_2,
                 param_3);
    return 1;
  }
  return 0;
}

