
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Resist_Immune_Effect_m2(undefined4 *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_b0 [4];
  undefined1 local_ac [24];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 == 0) {
LAB_0061df00:
    uVar5 = param_1[0xe];
    if ((uVar5 & 8) == 0) {
      if ((uVar5 & 0x40) == 0) {
        if ((char)uVar5 < '\0') {
          param_1[4] = param_1[2];
          param_1[0xe] = uVar5 & 0xfffffe7f;
          param_1[5] = param_1[3];
          param_1[0x12] = param_1[0x13];
          if (param_1[0x13] == 0) {
            param_1[0xe] = uVar5 & 0xfffffe7f | 1;
          }
          uVar4 = CMissile_BeginFlight(param_1 + 8);
          return uVar4;
        }
      }
      else {
        local_1c = -*param_3;
        local_18 = -param_3[1];
        local_14 = -param_3[2];
        local_28 = SQRT(local_14 * local_14 + local_1c * local_1c + local_18 * local_18);
        if ((_DAT_008029d4 <= ABS(local_28)) && (_DAT_008029d4 <= ABS(local_28 - ABS(local_14)))) {
          fVar1 = _DAT_007ff9d8 / local_28;
          local_1c = local_1c * fVar1;
          local_18 = local_18 * fVar1;
          local_14 = fVar1 * local_14;
          uVar5 = CRandom__uint32();
          local_28 = (float)(uVar5 & 0x7fffff | 0x3f800000);
          if ((int)uVar5 < 0) {
            fVar1 = _DAT_00801628 - local_28;
          }
          else {
            fVar1 = local_28 - _DAT_00801628;
          }
          Mat3_StoreAxisAngle(_DAT_0080c7d0 * _DAT_007ffa24 * fVar1,1);
          fVar1 = -local_1c;
          local_34 = local_40 * DAT_007ffd74 + local_58 * local_18 + local_4c * fVar1;
          local_38 = local_44 * DAT_007ffd74 + local_5c * local_18 + local_50 * fVar1;
          local_3c = local_48 * DAT_007ffd74 + local_60 * local_18 + local_54 * fVar1;
          uVar5 = CRandom__uint32();
          local_28 = (float)(uVar5 & 0x7fffff | 0x3f800000);
          if ((int)uVar5 < 0) {
            fVar1 = _DAT_00801628 - local_28;
          }
          else {
            fVar1 = local_28 - _DAT_00801628;
          }
          Mat3_StoreAxisAngle(_DAT_0080c7d0 * _DAT_007ffa24 * fVar1,0);
          fVar1 = local_74 * local_14 + local_8c * local_1c + local_80 * local_18;
          fVar2 = local_78 * local_14 + local_90 * local_1c + local_84 * local_18;
          local_1c = local_94 * local_1c + local_7c * local_14 + local_88 * local_18;
          fVar3 = (float)param_1[7] * _DAT_007ffa24;
          param_1[7] = fVar3;
          fVar3 = fVar3 * _DAT_0080c85c;
          local_6c = fVar3 * local_1c;
          local_64 = fVar1 * fVar3;
          local_30 = local_6c + (float)param_1[8];
          local_2c = fVar2 * fVar3 + (float)param_1[9];
          local_28 = local_64 + (float)param_1[10];
          param_1[0xb] = local_30;
          param_1[0xc] = local_2c;
          param_1[0xd] = local_28;
          local_18 = fVar2;
          local_14 = fVar1;
          CommandOpcode(0xffffffff,0xc6,0xffffffff,0,0x3f800000,1,1);
          param_1[0xe] = param_1[0xe] & 0xffffffbf | 8;
          return 1;
        }
      }
    }
  }
  else {
    if ((param_1[0xe] & 0x100) == 0) {
      iVar6 = param_1[6];
      if ((((-1 < iVar6) && (iVar6 <= DAT_00c0d78c)) &&
          (iVar6 = *(int *)(DAT_00c0d788 + iVar6 * 4), iVar6 != 0)) &&
         ((*(uint *)(iVar6 + 0x18) & 0x100) == 0)) {
        UnitCombatLog_C_SubmitMiss(param_1 + 2,param_1[0x12],iVar6);
        local_30 = (float)**(undefined4 **)(param_2 + 8);
        local_2c = (float)(*(undefined4 **)(param_2 + 8))[1];
        UnitCombatLog_EmitHitModifierInRange();
      }
      UnitCombatLog_FormatMissResult(param_1[2],param_1[3],**(undefined4 **)(param_2 + 8),
                   (*(undefined4 **)(param_2 + 8))[1],0);
      param_1[0xe] = param_1[0xe] | 0x100;
    }
    if ((*(byte *)(param_1 + 0xe) & 0x58) == 0) {
      CameraClip_SetSixDwords(0);
      local_3c = 0.0;
      local_38 = 0.0;
      local_34 = 0.0;
      StoreVec3AndScalar(&local_3c,0);
      M2Model_FillSequenceInfo(0x1e,0,local_ac);
      if (local_78 != 0.0) {
        Unit_C_PlayAnimIdOrStorePending(0x1e);
      }
    }
    if ((param_1[0xe] & 0x10) == 0) {
      if ((param_1[0xe] & 0x20) == 0) goto LAB_0061df00;
      M2Model_CopyMatrixAtBc(local_b0);
      iVar6 = M2Model_GetField1cc();
      if (iVar6 != 0) {
        M2SceneNode_UnlinkAndRelease();
      }
      M2Model_Release();
      uVar4 = M2Scene_CreateModel(s_Spells_Resist_Immune_Effect_M2_00861790,0);
      *param_1 = uVar4;
      M2Model_StoreMatrixAtBc(local_b0);
      local_44 = 0.0;
      local_48 = 0.0;
      iVar6 = CM2Model_RequireLoadedChildren(0,0);
      if (iVar6 != 0) {
        M2Model_CopyBoneClock(0xffffffff,&local_58);
      }
      iVar6 = ((int)local_44 - (int)local_48) + 500;
    }
    else {
      iVar6 = 5000;
    }
    iVar6 = CMissile_LinkTimedNode_OpcodeBf_StoreScale(param_2,iVar6);
    if (iVar6 != 0) {
      return 1;
    }
  }
  CMissile_FreeReasonAndReleaseChunk();
  return 0;
}

