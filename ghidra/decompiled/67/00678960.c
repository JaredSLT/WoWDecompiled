
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Ribbon_EmitCZfadeVerts(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  undefined4 *puVar10;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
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
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((*(uint *)(param_1 + 0x8c) & 1) == 0) && (*(uint *)(param_1 + 0x8c) != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    local_10 = 1.0;
    local_c = 0.0;
    iVar6 = 3;
    local_8 = 0.0;
    local_20 = 0.0;
    local_1c = 1.0;
    local_18 = 0.0;
    do {
      SegmentCount_Splat3(0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_54 = local_1c;
    local_58 = local_20;
    local_50 = local_18;
    C3Vector_StoreXYZ(local_10 - local_20,local_c - local_1c,local_8 - local_18);
    local_48 = local_28;
    local_4c = local_2c;
    local_44 = local_24;
    C3Vector_StoreXYZ(-local_10,-local_c,-local_8);
    C3Vector_StoreXYZ(local_6c - local_20,local_68 - local_1c,local_64 - local_18);
    fVar5 = _DAT_007ff9d8 / SQRT(local_1c * local_1c + local_18 * local_18 + local_20 * local_20);
    puVar10 = &local_a8;
    local_a8 = 0xbe2aaaab;
    local_a4 = 0x408aaaab;
    fVar1 = _DAT_007ff9d8 / SQRT(local_24 * local_24 + local_28 * local_28 + local_2c * local_2c);
    fVar2 = _DAT_007ff9d8 / SQRT(local_8 * local_8 + local_c * local_c + local_10 * local_10);
    local_58 = local_20 * fVar5 * _DAT_0080e004;
    local_54 = local_54 * fVar5 * _DAT_0080e004;
    local_50 = local_50 * fVar5 * _DAT_0080e004;
    local_4c = local_2c * fVar1 * _DAT_0080e004;
    local_48 = local_48 * fVar1 * _DAT_0080e004;
    local_44 = local_44 * fVar1 * _DAT_0080e004;
    local_40 = local_10 * fVar2 * _DAT_0080e004;
    local_3c = local_c * fVar2 * _DAT_0080e004;
    local_38 = local_8 * fVar2 * _DAT_0080e004;
    GxList_FindByNameAt44OrZero(puVar10);
    GuardBoth_Flag30_StoreDwords54_58(puVar10);
    pfVar3 = (float *)WeatherFx_GetSharedBlock();
    local_9c = *pfVar3;
    local_98 = pfVar3[1];
    local_94 = pfVar3[2];
    local_14 = *(float **)(param_1 + 0x8c);
    local_78 = DAT_00c62970;
    fVar5 = DAT_00c62970;
    if ((((uint)local_14 & 1) != 0) || (local_14 == (float *)0x0)) {
      local_14 = (float *)0x0;
    }
    while ((pfVar3 = local_14, ((uint)local_14 & 1) == 0 && (local_14 != (float *)0x0))) {
      if ((uint)local_14[0xc004] <= (uint)fVar5) {
        fVar9 = (float10)Weather_ScaleBitsToFloat();
        local_34 = (float)fVar9;
        local_a0 = thunk_GxPoolSlot_ResizeStoreDims((int)pfVar3[0xc003] * 3);
        pfVar4 = (float *)CGxDevice_CallVfuncA8();
        local_60 = 0;
        local_70 = 0.0;
        if (pfVar3[0xc003] != 0.0) {
          pfVar8 = pfVar4 + 4;
          pfVar7 = pfVar3;
          do {
            if ((DAT_00c7b50c & 1) == 0) {
              DAT_00c7b50c = DAT_00c7b50c | 1;
              DAT_00c7b4c8 = 0.5;
              DAT_00c7b4cc = -0.75;
              DAT_00c7b4d0 = -0.5;
              DAT_00c7b4d4 = 1.5;
              DAT_00c7b4d8 = 1.5;
              DAT_00c7b4dc = 1.5;
              Crt_AtexitMapOnexitResult(RetOnly_339);
            }
            local_28 = pfVar7[9];
            local_24 = pfVar7[10];
            if ((local_28 <= local_34) && (local_34 <= local_24 + _DAT_008029b0)) {
              local_30 = local_24;
              if (local_34 < local_24) {
                local_30 = local_34;
              }
              local_30 = local_30 - local_28;
              local_74 = local_34 - local_24;
              if (local_74 < DAT_007ffd74) {
                local_74 = 0.0;
              }
              local_10 = local_30 * pfVar7[6] + pfVar7[3];
              local_c = local_30 * pfVar7[7] + pfVar7[4];
              local_8 = local_30 * pfVar7[8] + pfVar7[5];
              fVar5 = local_74;
              Ribbon_StoreInvSpanRamp(0,0x3e800000);
              fVar9 = (float10)Ribbon_EvalRampClamp(fVar5);
              fVar5 = local_30;
              if (_DAT_007ff9d8 < local_30) {
                fVar5 = _DAT_007ff9d8;
              }
              if ((float)fVar9 < _DAT_007ff9d8) {
                fVar5 = (float)fVar9;
              }
              local_5c = fVar5 * _DAT_007ffe58 + _DAT_008029cc;
              local_6c = local_10 - local_9c;
              local_68 = local_c - local_98;
              fVar5 = (float)(((uint)local_5c >> 0xe) << 0x18 | 0xffffff);
              local_64 = local_8 - local_94;
              local_84 = local_6c + local_58;
              local_80 = local_54 + local_68;
              *pfVar4 = local_84;
              local_7c = local_50 + local_64;
              pfVar4[1] = local_80;
              pfVar4[2] = local_7c;
              pfVar4[3] = fVar5;
              *pfVar8 = DAT_00c7b4c8;
              pfVar8[1] = DAT_00c7b4cc;
              local_90 = local_6c + local_4c;
              local_8c = local_48 + local_68;
              pfVar4[6] = local_90;
              local_88 = local_44 + local_64;
              pfVar4[7] = local_8c;
              pfVar4[8] = local_88;
              pfVar4[9] = fVar5;
              pfVar8[6] = DAT_00c7b4d0;
              pfVar8[7] = DAT_00c7b4d4;
              local_6c = local_6c + local_40;
              local_68 = local_3c + local_68;
              local_64 = local_38 + local_64;
              pfVar4[0xc] = local_6c;
              pfVar4[0xd] = local_68;
              pfVar4[0xe] = local_64;
              pfVar4[0xf] = fVar5;
              pfVar8[0xc] = DAT_00c7b4d8;
              pfVar8[0xd] = DAT_00c7b4dc;
              pfVar4 = pfVar4 + 0x12;
              pfVar8 = pfVar8 + 0x12;
              local_60 = local_60 + 3;
            }
            local_70 = (float)((int)local_70 + 1);
            pfVar3 = local_14;
            pfVar7 = pfVar7 + 8;
          } while ((uint)local_70 < (uint)local_14[0xc003]);
        }
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        thunk_CEffect_FillCch65_Forward3();
        fVar5 = local_78;
      }
      local_14 = (float *)pfVar3[1];
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

