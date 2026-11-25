
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Sand_EmitSpanRampPoints(int param_1)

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
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  undefined4 local_24;
  float local_20;
  float local_8;
  
  if (((*(uint *)(param_1 + 0x8c) & 1) == 0) && (*(uint *)(param_1 + 0x8c) != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    pfVar14 = (float *)WeatherFx_GetSharedBlock();
    fVar13 = DAT_00c62970;
    fVar8 = *pfVar14;
    fVar9 = pfVar14[1];
    fVar10 = pfVar14[2];
    Ribbon_StoreInvSpanRamp(0,0x3e4ccccd);
    iVar15 = WorldFrame_FillDayNight_Ptr();
    pfVar14 = *(float **)(param_1 + 0x8c);
    local_24 = *(float *)(iVar15 + 0x70);
    if ((((uint)pfVar14 & 1) != 0) || (pfVar14 == (float *)0x0)) {
      pfVar14 = (float *)0x0;
    }
    for (; (((uint)pfVar14 & 1) == 0 && (pfVar14 != (float *)0x0)); pfVar14 = (float *)pfVar14[1]) {
      if ((uint)pfVar14[0xc004] <= (uint)fVar13) {
        fVar17 = (float10)Weather_ScaleBitsToFloat();
        fVar1 = (float)fVar17;
        thunk_GxPoolSlot_ResizeStoreDims(pfVar14[0xc003]);
        pfVar16 = (float *)CGxDevice_CallVfuncA8();
        local_20 = 0.0;
        pfVar12 = pfVar14;
        if (pfVar14[0xc003] != 0.0) {
          do {
            local_8 = pfVar12[9];
            if ((local_8 <= fVar1) && (fVar1 <= pfVar12[10])) {
              fVar11 = pfVar12[10] - local_8;
              local_8 = fVar1 - local_8;
              if (DAT_007ffd74 <= local_8) {
                if (fVar11 <= local_8) {
                  local_8 = fVar11;
                }
              }
              else {
                local_8 = 0.0;
              }
              fVar2 = pfVar12[6];
              fVar3 = pfVar12[7];
              fVar4 = pfVar12[8];
              fVar5 = pfVar12[3];
              fVar6 = pfVar12[4];
              fVar7 = pfVar12[5];
              fVar20 = local_8;
              Ribbon_StoreInvSpanRamp(fVar11 - _DAT_0080679c,fVar11);
              fVar18 = (float10)Ribbon_EvalRampClamp(fVar20);
              fVar19 = (float10)Sub_DAT_007ff9d8_clamped_ax_plus_b_vs_DAT_007ffd74(local_8);
              fVar17 = (float10)_DAT_007ffe58;
              *pfVar16 = (local_8 * fVar2 + fVar5) - fVar8;
              local_24 = (float)CONCAT13((char)((uint)(float)(fVar19 * (float10)(float)fVar18 *
                                                              fVar17 + (float10)_DAT_008029cc) >>
                                               0xe),(undefined3)local_24);
              pfVar16[1] = (local_8 * fVar3 + fVar6) - fVar9;
              pfVar16[2] = (local_8 * fVar4 + fVar7) - fVar10;
              pfVar16[3] = local_24;
              iVar15 = thunk_CGxDevice_ReturnPtr23c();
              if (*(int *)(iVar15 + 0x1c) == 1) {
                local_8 = (float)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)pfVar16 + 0xf),
                                                            *(undefined1 *)(pfVar16 + 3)),
                                                   *(undefined1 *)((int)pfVar16 + 0xd)),
                                          *(undefined1 *)((int)pfVar16 + 0xe));
                pfVar16[3] = local_8;
              }
              pfVar16 = pfVar16 + 4;
            }
            local_20 = (float)((int)local_20 + 1);
            pfVar12 = pfVar12 + 8;
          } while ((uint)local_20 < (uint)pfVar14[0xc003]);
        }
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        thunk_CEffect_FillCch65_Forward3();
      }
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

