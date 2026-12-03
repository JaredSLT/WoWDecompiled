
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CEffect_AttachModel(int *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  code *pcVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 local_cc [36];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int *local_9c;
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
  undefined1 local_50 [4];
  undefined1 local_4c [12];
  undefined1 local_40 [12];
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [6];
  int local_10;
  int local_c;
  int *local_8;
  
  if ((*param_1 != 0) && (iVar3 = CM2Model_RequireLoadedChildren(0,0), iVar3 == 0)) {
    return;
  }
  uVar1 = param_1[0xb];
  param_1[0xb] = uVar1 | 0x800;
  if (((((uVar1 & 0x400) != 0) || (param_1[7] == 0)) ||
      (iVar3 = *(int *)(param_1[7] + 0x34), iVar3 == 0)) || (local_10 = 1, iVar3 == -1)) {
    local_10 = 0;
  }
  iVar3 = param_1[4];
  iVar4 = param_1[5];
  local_8 = (int *)0x0;
  if (iVar3 == 0 && iVar4 == 0) {
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    if (iVar3 != 0 || iVar4 != 0) {
      uVar13 = 0x3ff;
      goto LAB_00620c5e;
    }
LAB_00620c83:
    local_c = 0;
  }
  else {
    uVar13 = 0x3fd;
LAB_00620c5e:
    local_8 = (int *)TheTypedLookup(iVar3,iVar4,uVar13);
    if (local_8 == (int *)0x0) goto LAB_00620c83;
    local_c = local_8[0x36];
  }
  piVar8 = local_8;
  iVar3 = local_c;
  if ((((*(byte *)(param_1 + 0xb) & 2) != 0) &&
      (iVar4 = TheTypedLookup(param_1[2],param_1[3],0x406), iVar4 != 0)) && (param_1[0x20] == 0)) {
    uVar13 = CEffect_BuildFacingMatrix(&local_90,iVar4);
    M2Model_StoreMatrixAtBc(uVar13);
    uVar13 = 0;
    pcVar11 = CEffect_UnlinkM2IfParam5;
    piVar8 = param_1;
    M2Model_CopyMatrixAtBc(&local_90);
    iVar4 = WEntity_InitEffect(pcVar11,uVar13,piVar8);
    param_1[0x20] = iVar4;
    local_28[0] = 0.0;
    local_28[1] = 0.0;
    local_28[2] = 0.0;
    local_28[3] = 0.0;
    local_28[4] = 0.0;
    local_28[5] = 0.0;
    iVar4 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar4 != 0) {
      pfVar5 = (float *)M2Model_CopyBoundBox(local_40);
      pfVar9 = local_28;
      for (iVar4 = 6; iVar3 = local_c, iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar9 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar9 = pfVar9 + 1;
      }
    }
    C3Vector_StoreXYZ(local_28[3] + local_28[0],local_28[4] + local_28[1],local_28[5] + local_28[2]);
    C3Vector_StoreXYZ(local_34 * _DAT_007ffa24,local_30 * _DAT_007ffa24,local_2c * _DAT_007ffa24);
    uVar13 = 1;
    puVar12 = local_4c;
    pfVar5 = local_28;
    M2Model_CopyMatrixAtBc(&local_90);
    Entity_ApplyMat3PosToQuatAabb(pfVar5,puVar12,uVar13);
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
    bVar2 = iVar4 != param_1[0x15] && -1 < iVar4 - param_1[0x15];
    M2Model_LinkOrUnlinkAt44(bVar2);
    M2Model_StoreField1d8Or50(bVar2);
    piVar8 = local_8;
  }
  if ((((*(byte *)(param_1 + 0xb) & 0x10) != 0) && (param_1[7] != 0)) &&
     ((iVar4 = *(int *)(param_1[7] + 0x38), 0 < iVar4 && (iVar4 != -1)))) {
    SpellEffectCameraShakes_PlayThree();
  }
  if (param_1[9] == -1) goto LAB_0062102e;
  if (iVar3 == 0) {
    pcVar7 = s_Unknown_Model_00861afc;
LAB_00621088:
    Return_41(s_______s_doesn_t_have_attachement_00861ac4,pcVar7,param_1[9]);
    return;
  }
  iVar4 = M2Model_HasAttachment(param_1[9]);
  if (iVar4 == 0) {
    pcVar7 = (char *)M2Model_GetHeaderDword0c();
    goto LAB_00621088;
  }
  if (*param_1 != 0) {
    if ((param_1[0xb] & 0x200U) != 0) {
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      local_2c = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_a0 = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_9c = (int *)0x0;
      iVar4 = M2Model_HasAnimId(0);
      if (iVar4 == 0) {
        if (piVar8 != (int *)0x0) {
          fVar10 = (float10)(**(code **)(*piVar8 + 0x1c))();
          local_8 = (int *)(float)(fVar10 * (float10)(float)piVar8[0x2f]);
          goto LAB_00620ee1;
        }
LAB_00620ef1:
        iVar4 = M2Model_StoreBoundCenter(local_50);
        local_8 = *(int **)(iVar4 + 0xc);
      }
      else {
        M2Model_FillSequenceInfo(0,0,local_cc);
        local_8 = local_9c;
LAB_00620ee1:
        if ((float)local_8 == DAT_007ffd74) goto LAB_00620ef1;
      }
      iVar4 = M2Model_HasAnimId(0);
      if ((iVar4 == 0) ||
         (M2Model_FillSequenceInfo(0,0,local_cc), piVar6 = local_9c, (float)local_9c == DAT_007ffd74)) {
        iVar4 = M2Model_StoreBoundCenter(local_50);
        piVar6 = *(int **)(iVar4 + 0xc);
        if ((float)piVar6 == DAT_007ffd74) {
          piVar6 = _DAT_007ff9d8;
        }
      }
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
      Mat44_ScaleBasisUniform((float)local_8 / (float)piVar6);
      M2Model_StoreMatrixAtBc(&local_90);
    }
    if (*param_1 != 0) {
      M2Model_LinkAt1ccAndIncRef(iVar3,param_1[9]);
    }
  }
  piVar6 = (int *)M2Model_TransformAttachPoint(local_4c,param_1[9]);
  param_1[0x12] = *piVar6;
  param_1[0x13] = piVar6[1];
  param_1[0x14] = piVar6[2];
LAB_0062102e:
  if (local_10 != 0) {
    if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
    }
    else {
      if (piVar8 == (int *)0x0) {
        iVar3 = SoundDef_OpenPositioned();
        param_1[10] = iVar3;
        return;
      }
      (**(code **)(*piVar8 + 0x14))(local_4c);
      iVar3 = SoundDef_OpenPositioned();
      param_1[10] = iVar3;
      if (iVar3 != 0) {
        FmodSound_LinkOrUnlinkStoredPair(*(undefined4 *)piVar8[2],((undefined4 *)piVar8[2])[1]);
        return;
      }
    }
  }
  return;
}

