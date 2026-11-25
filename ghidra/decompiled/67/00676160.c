
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall RainDrop_EmitTiltedQuads(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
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
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if (((*(uint *)(param_1 + 0x8c) & 1) == 0) && (*(uint *)(param_1 + 0x8c) != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordFloatOrErr57(0x428c0000);
    EGxRenderState_RecordFloatOrErr57(0x42960000);
    EGxRenderState_RecordIntOrErr57(0x80808080);
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    pfVar9 = (float *)WeatherFx_GetSharedBlock();
    uVar8 = DAT_00c62970;
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    local_80 = 1.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 1.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 1.0;
    Weather_TiltMatByHorizLen(&local_80);
    fVar16 = (float10)Ribbon_ScaleFromCamLenSq();
    local_c = *(uint *)(param_1 + 0x8c);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
    while ((uVar13 = local_c, (local_c & 1) == 0 && (local_c != 0))) {
      if (*(uint *)(local_c + 0x36010) <= uVar8) {
        fVar17 = (float10)Weather_ScaleBitsToFloat();
        local_1c = (float)fVar17;
        thunk_GxPoolSlot_ResizeStoreDims(*(int *)(uVar13 + 0x3600c) * 3);
        puVar10 = (undefined4 *)CGxDevice_CallVfuncA8();
        local_40 = 0;
        local_50 = 0;
        if (*(int *)(uVar13 + 0x3600c) != 0) {
          puVar12 = puVar10 + 3;
          pfVar9 = (float *)(local_c + 0x20);
          do {
            fVar7 = _DAT_0080ff78;
            fVar6 = _DAT_0080ff74;
            fVar5 = -_DAT_0080ff78;
            C3Vector_StoreXYZ(pfVar9[-5] - fVar1,pfVar9[-4] - fVar2,pfVar9[-3] - fVar3);
            local_3c = pfVar9[2];
            local_38 = pfVar9[3];
            local_8 = -((float)fVar16 / *pfVar9) + local_38;
            puVar15 = puVar10;
            if ((local_3c <= local_1c) && (local_1c <= local_8)) {
              fVar4 = local_38;
              if (local_1c < local_38) {
                fVar4 = local_1c;
              }
              fVar4 = fVar4 - local_3c;
              if (local_1c < local_8) {
                local_8 = local_1c;
              }
              local_8 = local_8 - local_3c;
              C3Vector_StoreXYZ(fVar4 * pfVar9[-2],fVar4 * pfVar9[-1],fVar4 * *pfVar9);
              C3Vector_StoreXYZ(local_154 + local_5c,local_150 + local_58,local_14c + local_54);
              C3Vector_StoreXYZ(local_8 * pfVar9[-2],local_8 * pfVar9[-1],local_8 * *pfVar9);
              C3Vector_StoreXYZ(local_dc + local_5c,local_d8 + local_58,local_d4 + local_54);
              C3Vector_StoreXYZ(-local_4c,-local_48,-local_44);
              fVar4 = _DAT_007ff9d8 /
                      SQRT(local_24 * local_24 + local_20 * local_20 + local_28 * local_28);
              local_28 = local_28 * fVar4;
              local_24 = local_24 * fVar4;
              local_20 = local_20 * fVar4;
              C3Vector_StoreXYZ(-pfVar9[-2],-pfVar9[-1],-*pfVar9);
              fVar4 = _DAT_007ff9d8 /
                      SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
              local_18 = local_18 * fVar4;
              local_14 = local_14 * fVar4;
              local_10 = local_10 * fVar4;
              C3Vector_StoreXYZ(local_10 * local_24 - local_14 * local_20,
                           local_20 * local_18 - local_10 * local_28,
                           local_14 * local_28 - local_24 * local_18);
              fVar4 = _DAT_007ff9d8 /
                      SQRT(local_30 * local_30 + local_2c * local_2c + local_34 * local_34);
              local_34 = local_34 * fVar4;
              local_30 = local_30 * fVar4;
              local_2c = local_2c * fVar4;
              C3Vector_StoreXYZ(local_34 * fVar5,fVar5 * local_30,fVar5 * local_2c);
              C3Vector_StoreXYZ(local_f4 + local_4c,local_f0 + local_48,local_ec + local_44);
              *puVar10 = local_10c;
              puVar10[1] = local_108;
              puVar10[2] = local_104;
              puVar12[1] = 0x3f800000;
              *puVar12 = 0;
              C3Vector_StoreXYZ(local_34 * fVar7,fVar7 * local_30,fVar7 * local_2c);
              C3Vector_StoreXYZ(local_e8 + local_4c,local_e4 + local_48,local_e0 + local_44);
              puVar10[5] = local_d0;
              puVar10[6] = local_cc;
              puVar10[7] = local_c8;
              puVar12[5] = 0x3f800000;
              puVar12[6] = 0x3f800000;
              pfVar14 = (float *)(puVar10 + 10);
              C3Vector_StoreXYZ(local_18 * fVar6,fVar6 * local_14,fVar6 * local_10);
              *pfVar14 = local_100;
              puVar10[0xb] = local_fc;
              puVar10[0xc] = local_f8;
              C3Vector_StoreXYZ(local_80 * *pfVar14 +
                           local_7c * (float)puVar10[0xb] + local_78 * (float)puVar10[0xc],
                           local_74 * *pfVar14 +
                           local_70 * (float)puVar10[0xb] + local_6c * (float)puVar10[0xc],
                           local_68 * *pfVar14 +
                           local_64 * (float)puVar10[0xb] + local_60 * (float)puVar10[0xc]);
              *pfVar14 = local_148;
              puVar10[0xb] = local_144;
              puVar10[0xc] = local_140;
              *pfVar14 = local_118 + *pfVar14;
              puVar12[10] = 0x3f000000;
              puVar12[0xb] = 0;
              puVar15 = puVar10 + 0xf;
              puVar12 = puVar12 + 0xf;
              local_40 = local_40 + 3;
              puVar10[0xb] = local_114 + (float)puVar10[0xb];
              puVar10[0xc] = local_110 + (float)puVar10[0xc];
            }
            local_50 = local_50 + 1;
            pfVar9 = pfVar9 + 9;
            uVar13 = local_c;
            puVar10 = puVar15;
          } while (local_50 < *(uint *)(local_c + 0x3600c));
        }
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        thunk_CEffect_FillCch65_Forward3();
      }
      iVar11 = RainDrop_NodeOrLinkSentinel(uVar13);
      local_c = *(uint *)(iVar11 + 4);
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

