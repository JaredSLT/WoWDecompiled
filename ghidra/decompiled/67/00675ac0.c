
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall RainPatter_EmitCamQuads(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  bool bVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float10 fVar18;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_48;
  float local_44;
  float local_40;
  uint local_38;
  uint local_10;
  
  bVar13 = false;
  if (((*(uint *)(param_1 + 0xac) & 1) == 0) && (*(uint *)(param_1 + 0xac) != 0)) {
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
    C3Vector_StoreXYZ(_DAT_0080e004 * 1.0,_DAT_0080e004 * 0.0,_DAT_0080e004 * 0.0);
    C3Vector_StoreXYZ(_DAT_00803568 * 0.0,_DAT_00803568 * 1.0,_DAT_00803568 * 0.0);
    C3Vector_StoreXYZ(-local_48,-local_44,-local_40);
    pfVar14 = (float *)WeatherFx_GetSharedBlock();
    uVar12 = DAT_00c62970;
    fVar6 = *pfVar14;
    fVar7 = pfVar14[1];
    fVar8 = pfVar14[2];
    local_10 = *(uint *)(param_1 + 0xac);
    if (((local_10 & 1) != 0) || (local_10 == 0)) {
      local_10 = 0;
    }
    while (((local_10 & 1) == 0 && (local_10 != 0))) {
      if (*(uint *)(local_10 + 0x24010) <= uVar12) {
        fVar18 = (float10)Weather_ScaleBitsToFloat();
        fVar1 = (float)fVar18;
        thunk_GxPoolSlot_ResizeStoreDims(*(int *)(local_10 + 0x2400c) * 3);
        pfVar14 = (float *)CGxDevice_CallVfuncA8();
        local_38 = 0;
        if (*(int *)(local_10 + 0x2400c) != 0) {
          pfVar17 = pfVar14 + 3;
          pfVar16 = (float *)(local_10 + 0x20);
          do {
            fVar2 = pfVar16[-1];
            if ((fVar2 <= fVar1) && (fVar1 <= *pfVar16)) {
              fVar3 = pfVar16[-5];
              fVar4 = pfVar16[-4];
              fVar5 = pfVar16[-3];
              fVar18 = (float10)Code_d94108d9();
              fVar18 = (float10)_DAT_007ff9d8 / SQRT(fVar18);
              C3Vector_StoreXYZ((float)(fVar18 * (float10)(fVar3 - fVar6)),
                           (float)((float10)(fVar4 - fVar7) * fVar18),
                           (float)((float10)(fVar5 - fVar8) * fVar18));
              C3Vector_StoreXYZ(-local_138,-local_134,-local_130);
              fVar9 = DAT_007ffd74;
              if (DAT_007ffd74 < (local_14c + local_150) * DAT_007ffd74 + local_148) {
                C3Vector_StoreXYZ(-local_138,-local_134,-local_130);
                bVar13 = true;
                fVar9 = (local_164 + local_168) * DAT_007ffd74 + local_160;
              }
              if (bVar13) {
                bVar13 = false;
              }
              fVar10 = _DAT_007ffa24 * fVar9;
              fVar11 = (fVar3 - fVar6) - local_12c * fVar10;
              fVar3 = (fVar4 - fVar7) - local_128 * fVar10;
              fVar4 = fVar9 * _DAT_0080e004 + ((fVar5 - fVar8) - local_124 * fVar10);
              fVar2 = (float)((uint)((fVar1 - fVar2) * _DAT_0080306c * _DAT_0080ffd4 + _DAT_008029cc
                                    ) >> 0xe & 0xff) * _DAT_008029b0;
              fVar5 = (float)((uint)((_DAT_007ff9d8 - fVar9) * _DAT_0080ffd4 + _DAT_008029cc) >> 0xe
                             & 0xff) * _DAT_008029b0;
              *pfVar14 = local_15c + fVar11;
              pfVar14[1] = local_158 + fVar3;
              pfVar14[2] = local_154 + fVar4;
              fVar9 = _DAT_008029b0 + fVar5;
              *pfVar17 = fVar2;
              pfVar17[1] = fVar9;
              pfVar14[5] = local_12c + fVar11;
              pfVar14[6] = local_128 + fVar3;
              fVar10 = fVar2 + _DAT_00802978;
              pfVar14[7] = local_124 + fVar4;
              fVar5 = fVar5 + _DAT_0080ffd0;
              pfVar17[5] = fVar10;
              pfVar17[6] = fVar5;
              pfVar14[10] = local_48 + fVar11;
              pfVar14[0xb] = local_44 + fVar3;
              fVar2 = fVar2 + _DAT_008029b0;
              pfVar14[0xc] = local_40 + fVar4;
              pfVar17[10] = fVar2;
              pfVar17[0xb] = fVar9;
              pfVar17 = pfVar17 + 0xf;
              pfVar14 = pfVar14 + 0xf;
            }
            local_38 = local_38 + 1;
            pfVar16 = pfVar16 + 6;
          } while (local_38 < *(uint *)(local_10 + 0x2400c));
        }
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        thunk_CEffect_FillCch65_Forward3();
      }
      iVar15 = RainPatter_NodeOrLinkSentinel(local_10);
      local_10 = *(uint *)(iVar15 + 4);
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

