
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Mists_TickSlotsAndDrawQuads(int param_1)

{
  short sVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uVar13;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [8];
  int local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined2 local_7e;
  float local_7c;
  float local_78;
  uint local_74;
  int local_70;
  undefined4 local_6c;
  float local_68;
  int local_64;
  int local_60;
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  float *local_4c;
  short *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = Texture_WaitField140OrError57(0);
  if (iVar2 != 0) {
    local_60 = WorldFrame_FillDayNight_Ptr();
    pfVar3 = &local_118;
    iVar2 = 4;
    do {
      pfVar3[-2] = 0.0;
      pfVar3[-1] = 0.0;
      *pfVar3 = 0.0;
      pfVar3 = pfVar3 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_1c = *(float *)(param_1 + 0x1c) * _DAT_007ffa24;
    local_c8 = 1.0;
    local_c4 = 0.0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0.0;
    local_b4 = 1.0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0.0;
    local_a4 = 0.0;
    local_a0 = 0x3f800000;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0x3f800000;
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    local_58 = local_c8 * local_1c;
    local_54 = local_b8 * local_1c;
    local_50 = local_a8 * local_1c;
    local_10 = local_a4;
    local_44 = local_c4 * local_1c;
    local_40 = local_b4 * local_1c;
    local_3c = local_a4 * local_1c;
    local_38 = -local_58;
    local_34 = -local_54;
    local_28 = -local_50;
    C3Vector_StoreXYZ(local_38 + local_44,local_34 + local_40,local_28 + local_3c);
    local_118 = local_10;
    local_114 = local_44 + local_58;
    local_110 = local_40 + local_54;
    local_10c = local_3c + local_50;
    local_2c = -local_44;
    local_48 = (short *)-local_40;
    local_c = -local_3c;
    local_18 = local_114;
    local_14 = local_110;
    local_10 = local_10c;
    C3Vector_StoreXYZ(local_2c + local_58,(float)local_48 + local_54,local_c + local_50);
    local_108 = local_18;
    local_104 = local_14;
    local_100 = local_10;
    local_18 = local_2c;
    local_14 = (float)local_48;
    local_10 = local_c;
    C3Vector_StoreXYZ(local_38,local_34,local_28);
    C3Vector_StoreXYZ(local_44 + local_18,local_40 + local_14,local_3c + local_10);
    local_64 = DAT_00c62974;
    local_5c = DAT_00c62970;
    local_fc = local_18;
    local_f8 = local_14;
    local_f4 = local_10;
    pfVar3 = local_f0;
    iVar2 = 4;
    do {
      *pfVar3 = 0.0;
      pfVar3[1] = 0.0;
      pfVar3 = pfVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_f0[0] = 0.0;
    local_f0[2] = 1.0;
    local_f0[5] = 1.0;
    local_1c = DAT_00c62510;
    local_f0[1] = 0.0;
    local_78 = DAT_00c62510 * DAT_00c62510;
    local_f0[3] = 0.0;
    local_f0[4] = 1.0;
    fVar12 = DAT_00c62510 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x2c);
    local_f0[6] = 0.0;
    *(float *)(param_1 + 0x2c) = fVar12;
    local_f0[7] = 1.0;
    local_24 = *(uint *)(param_1 + 0x48);
    uStack_20 = 0;
    uVar7 = local_5c - local_64;
    local_2c = (float)local_24;
    if ((float)local_24 < fVar12) {
      fVar12 = local_2c;
    }
    *(float *)(param_1 + 0x2c) = fVar12;
    local_74 = uVar7;
    local_6c = thunk_GxPoolSlot_ResizeStoreDims(local_24 * 4);
    local_4c = (float *)CGxDevice_CallVfuncA8();
    uStack_20 = thunk_GxPoolSlot_ResizeStoreDims(*(int *)(param_1 + 0x48) * 6);
    local_48 = (short *)CGxDevice_CallVfuncA8();
    local_34 = 0.0;
    local_2c = 0.0;
    if (*(int *)(param_1 + 0x48) != 0) {
      local_38 = 0.0;
      do {
        iVar2 = *(int *)(param_1 + 0x4c) + (int)local_38;
        if ((*(int *)(*(int *)(param_1 + 0x4c) + 0x120 + (int)local_38) != 0) &&
           (*(uint *)(iVar2 + 0x124) < local_5c)) {
          *(undefined4 *)(iVar2 + 0x120) = 0;
        }
        if ((*(char *)(param_1 + 0x3c) != '\0') && (local_5c <= *(uint *)(iVar2 + 0x120))) {
          *(undefined4 *)(iVar2 + 0x120) = 0;
        }
        if (((*(int *)(iVar2 + 0x120) == 0) && (_DAT_007ff9d8 <= *(float *)(param_1 + 0x2c))) &&
           (*(char *)(param_1 + 0x3c) == '\0')) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - _DAT_007ff9d8;
          uVar4 = CRandom__uint32();
          local_d0 = local_64;
          local_cc = 0;
          local_c = ((float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * (float)local_64;
          local_70 = (int)ROUND(local_c - _DAT_008680e8);
          Weather_FillRayAndRoundBias(iVar2,local_70 + uVar7);
        }
        if (*(int *)(iVar2 + 0x120) != 0) {
          fVar8 = (float10)Weather_ScaleBitsToFloat();
          local_30 = (float *)(float)fVar8;
          local_8 = local_78 * *(float *)(iVar2 + 0x128) * _DAT_007ffa24;
          *(float *)(iVar2 + 0x108) =
               local_1c * *(float *)(iVar2 + 0x114) + local_8 + *(float *)(iVar2 + 0x108);
          *(float *)(iVar2 + 0x10c) =
               local_1c * *(float *)(iVar2 + 0x118) + local_8 + *(float *)(iVar2 + 0x10c);
          *(float *)(iVar2 + 0x110) =
               local_1c * *(float *)(iVar2 + 0x11c) + local_8 + *(float *)(iVar2 + 0x110);
          if (*(uint *)(iVar2 + 0x120) < uVar7) {
            fVar8 = (float10)Weather_ScaleBitsToFloat();
          }
          else {
            fVar8 = (float10)DAT_007ffd74;
          }
          local_8 = _DAT_007ff9d8 / (float)local_30;
          local_28 = (float)(fVar8 * (float10)local_8);
          fVar8 = (float10)Weather_ScaleBitsToFloat();
          fVar9 = (float10)local_8 * fVar8;
          if ((float10)_DAT_007ff9d8 <= fVar9) {
            fVar9 = (float10)_DAT_007ff9d8;
          }
          fVar10 = (float10)*(int *)(iVar2 + 0x104);
          fVar11 = (float10)local_28 * fVar10;
          local_8 = (float)fVar11;
          uVar4 = (uint)(float)(fVar11 + (float10)_DAT_008029cc) >> 0xe & 0xff;
          uVar7 = (uint)(float)(fVar10 * fVar9 + (float10)_DAT_008029cc) >> 0xe & 0xff;
          if (uVar7 == uVar4) {
            uVar7 = uVar4 + 1;
          }
          uVar6 = *(int *)(iVar2 + 0x104) - 1;
          if ((int)uVar6 <= (int)uVar7) {
            uVar7 = uVar6;
          }
          fVar12 = *(float *)(iVar2 + 4 + uVar4 * 4);
          fVar12 = *(float *)(param_1 + 0x1c) * _DAT_007ffa24 +
                   (local_8 - (float)uVar4) * (*(float *)(iVar2 + 4 + uVar7 * 4) - fVar12) + fVar12;
          if (*(float *)(iVar2 + 0x110) < fVar12) {
            *(float *)(iVar2 + 0x128) = *(float *)(iVar2 + 0x128) + _DAT_0080655c;
            fVar12 = fVar12 - *(float *)(iVar2 + 0x110);
            local_8 = *(float *)(param_1 + 0x1c) * _DAT_008029b0;
            if (local_8 <= fVar12) {
              fVar12 = local_8;
            }
            *(float *)(iVar2 + 0x110) = fVar12 + *(float *)(iVar2 + 0x110);
          }
          fVar12 = (float)fVar8;
          local_28 = *(float *)(local_60 + 0x70);
          local_c = fVar12;
          Ribbon_StoreInvSpanRamp((float)local_30 - *(float *)(param_1 + 0x30),local_30);
          fVar8 = (float10)Ribbon_EvalRampClamp(fVar12);
          local_c = (float)fVar8;
          uVar13 = extraout_EDX;
          Ribbon_StoreInvSpanRamp(0,*(undefined4 *)(param_1 + 0x30));
          fVar8 = (float10)Sub_DAT_007ff9d8_clamped_ax_plus_b_vs_DAT_007ffd74(uVar13);
          local_30 = local_f0;
          local_68 = (float)(fVar8 * (float10)local_c);
          pfVar3 = &local_118;
          local_c = 5.60519e-45;
          do {
            local_7c = *(float *)(iVar2 + 0x110) + *pfVar3;
            local_18 = (pfVar3[-2] + *(float *)(iVar2 + 0x108)) - DAT_00c7cf20;
            local_14 = (pfVar3[-1] + *(float *)(iVar2 + 0x10c)) - DAT_00c7cf24;
            local_10 = local_7c - DAT_00c7cf28;
            fVar12 = SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10);
            Ribbon_StoreInvSpanRamp(0x40c00000,0x41900000);
            fVar8 = (float10)Sub_DAT_007ff9d8_clamped_ax_plus_b_vs_DAT_007ffd74(fVar12);
            local_8 = (float)(fVar8 * (float10)local_68 * (float10)_DAT_007ffe58 +
                             (float10)_DAT_008029cc);
            local_28 = (float)CONCAT13((char)((uint)local_8 >> 0xe),(undefined3)local_28);
            *local_4c = local_18;
            local_4c[1] = local_14;
            local_4c[2] = local_10;
            local_4c[3] = local_28;
            iVar5 = thunk_CGxDevice_ReturnPtr23c();
            if (*(int *)(iVar5 + 0x1c) == 1) {
              local_8 = (float)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_4c + 0xf),
                                                          *(undefined1 *)(local_4c + 3)),
                                                 *(undefined1 *)((int)local_4c + 0xd)),
                                        *(undefined1 *)((int)local_4c + 0xe));
              local_4c[3] = local_8;
            }
            local_4c[4] = *local_30;
            local_4c[5] = local_30[1];
            local_4c = local_4c + 6;
            pfVar3 = pfVar3 + 3;
            local_c = (float)((int)local_c + -1);
            local_30 = local_30 + 2;
          } while (local_c != 0.0);
          sVar1 = SUB42(local_34,0);
          local_48[1] = sVar1 + 1;
          local_48[2] = sVar1 + 2;
          local_48[4] = sVar1 + 2;
          *local_48 = sVar1;
          local_48[3] = sVar1;
          local_34 = (float)((int)local_34 + 4);
          local_48[5] = sVar1 + 3;
          local_48 = local_48 + 6;
          uVar7 = local_74;
        }
        local_2c = (float)((int)local_2c + 1);
        local_38 = (float)((int)local_38 + 300);
      } while ((uint)local_2c < *(uint *)(param_1 + 0x48));
    }
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_VtableAcThenSetByte1c();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    local_84 = 0;
    local_80 = (undefined2)((uint)((int)local_34 * 6) >> 2);
    local_7e = 0;
    local_88 = 3;
    local_7c = (float)CONCAT22(local_7c._2_2_,SUB42(local_34,0) + -1);
    thunk_CEffect_FillCch65_Forward3();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

