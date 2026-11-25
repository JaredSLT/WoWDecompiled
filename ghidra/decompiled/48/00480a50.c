
undefined8 __thiscall
WorldFrame_RayPickGuid(int param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5,
            undefined4 param_6)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 local_90;
  undefined4 local_8c;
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
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_90 = 0x3f800000;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x3f800000;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x3f800000;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3f800000;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  iVar3 = *(int *)(param_1 + 0x65b8);
  local_28 = *(float *)(iVar3 + 8);
  local_24 = *(float *)(iVar3 + 0xc);
  local_20 = *(float *)(iVar3 + 0x10);
  C3Vector_StoreXYZ(*param_2 - local_28,param_2[1] - local_24,param_2[2] - local_20);
  TransformOfAPoint(&local_90);
  C3Vector_StoreXYZ(*param_3 - local_28,param_3[1] - local_24,param_3[2] - local_20);
  TransformOfAPoint(&local_90);
  WorldFrame_RayPickGuid_SetFlag300();
  uVar1 = *(uint *)(param_1 + 0x31c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    local_14 = 0;
    uVar1 = local_14;
  }
  while ((local_14 = uVar1, (local_14 & 1) == 0 && (local_14 != 0))) {
    local_1c = *(uint *)(local_14 + 4);
    iVar3 = WorldFrame_RecordPassesPickMask(local_14,param_4);
    uVar1 = local_1c;
    if (iVar3 != 0) {
      if ((*(int *)(local_14 + 0x18) == *(int *)(param_1 + 0x348)) &&
         (*(int *)(local_14 + 0x1c) == *(int *)(param_1 + 0x34c))) {
        M2Node_RelinkAndWalkChildren(local_14);
        uVar1 = local_1c;
      }
      else {
        TheTypedLookup(*(int *)(local_14 + 0x18),*(int *)(local_14 + 0x1c),0x1d8);
        WorldFrame_ObjectPickCode();
        M2Node_RelinkAndWalkChildren(local_14);
        uVar1 = local_1c;
      }
    }
  }
  local_18 = 0x3f800000;
  iVar3 = M2Scene_RaycastMesh(&local_40,&local_34,&local_18,param_6);
  if (iVar3 != 0) {
    local_2c = local_2c - *(float *)(unaff_EBP + -0x28);
    fVar2 = SQRT((local_34 - local_40) * (local_34 - local_40) +
                 (local_30 - local_3c) * (local_30 - local_3c) + local_2c * local_2c) *
            *(float *)(unaff_EBP + -8);
    *(float *)(iVar3 + 0xc) = fVar2;
    *param_5 = fVar2;
    return *(undefined8 *)(iVar3 + 0x18);
  }
  return 0;
}

