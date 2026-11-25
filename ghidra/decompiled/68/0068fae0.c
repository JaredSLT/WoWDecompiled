
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Water0Ripple_AdvanceAndDraw(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  short sVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  int local_1b0 [7];
  int local_194 [12];
  float local_164;
  float local_160;
  float local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  short local_50;
  undefined2 local_4e;
  short local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 *local_34;
  int local_30 [2];
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  if (((DAT_00c80144 & 1) == 0) && (DAT_00c80144 != 0)) {
    local_30[1] = 0;
    local_30[0] = 0;
    iVar10 = 2;
    do {
      Code_8bc18d50_6();
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (((DAT_00c80144 & 1) != 0) || (fVar5 = (float)DAT_00c80144, DAT_00c80144 == 0)) {
      fVar5 = (float)0;
    }
    while ((uVar14 = (uint)fVar5, (uVar14 & 1) == 0 && (uVar14 != 0))) {
      local_8 = (float)*(uint *)(DAT_00c8013c + 4 + uVar14);
      if (DAT_00c7b2a0 < *(float *)(uVar14 + 0x28)) {
        *(float *)(uVar14 + 0x10) =
             DAT_00c62510 * *(float *)(uVar14 + 0x14) + *(float *)(uVar14 + 0x10);
        fVar5 = DAT_00c62510;
        if (*(float *)(uVar14 + 0x20) != DAT_007ffd74) {
          fVar4 = DAT_00c62510 * *(float *)(uVar14 + 0x20) + *(float *)(uVar14 + 0x18);
          *(float *)(uVar14 + 0x18) = fVar4;
          if (*(float *)(uVar14 + 0x1c) < fVar4) {
            *(undefined4 *)(uVar14 + 0x18) = *(undefined4 *)(uVar14 + 0x1c);
            fVar1 = *(float *)(uVar14 + 0x20);
            *(undefined4 *)(uVar14 + 0x20) = 0;
            fVar5 = fVar5 - (fVar4 - *(float *)(uVar14 + 0x1c)) / fVar1;
          }
        }
        if (*(float *)(uVar14 + 0x20) == DAT_007ffd74) {
          *(float *)(uVar14 + 0x18) = fVar5 * *(float *)(uVar14 + 0x24) + *(float *)(uVar14 + 0x18);
        }
        if (*(float *)(uVar14 + 0x18) < DAT_007ffd74 == (*(float *)(uVar14 + 0x18) == DAT_007ffd74))
        {
          iVar10 = *(int *)(uVar14 + 0x2c);
          piVar13 = (int *)(local_1b0[iVar10 * 3] + uVar14);
          local_30[iVar10] = local_30[iVar10] + *(int *)(uVar14 + 0x44);
          if (*piVar13 != 0) {
            Water0Ripple_UnlinkNode();
          }
          iVar2 = local_1b0[iVar10 * 3 + 1];
          *piVar13 = iVar2;
          piVar13[1] = *(int *)(iVar2 + 4);
          *(uint *)(iVar2 + 4) = uVar14;
          local_1b0[iVar10 * 3 + 1] = (int)piVar13;
          fVar5 = local_8;
        }
        else {
          piVar13 = (int *)(uVar14 + 0x30);
          fVar5 = local_8;
          if (*(int *)(uVar14 + 0x30) != 0) {
            piVar6 = (int *)TaggedLink_NextPlusNegRebase_OrMaskFffffe(0xffffffff);
            *piVar6 = *piVar13;
            *(undefined4 *)(*piVar13 + 4) = *(undefined4 *)(uVar14 + 0x34);
            *piVar13 = 0;
            *(undefined4 *)(uVar14 + 0x34) = 0;
            fVar5 = local_8;
          }
        }
      }
      else {
        piVar13 = (int *)(uVar14 + 0x30);
        fVar5 = local_8;
        if (*(int *)(uVar14 + 0x30) != 0) {
          piVar6 = (int *)TaggedLink_NextPlusNegRebase_OrMaskFffffe(0xffffffff);
          *piVar6 = *piVar13;
          *(undefined4 *)(*piVar13 + 4) = *(undefined4 *)(uVar14 + 0x34);
          *piVar13 = 0;
          *(undefined4 *)(uVar14 + 0x34) = 0;
          fVar5 = local_8;
        }
      }
    }
    if ((local_30[0] == 0) && (local_30[1] == 0)) {
      iVar10 = 2;
      do {
        TaggedLink_UnlinkWhileField8Even();
        Water0Ripple_UnlinkNode();
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      return;
    }
    local_8 = *(float *)(DAT_00c7f300 + 0x24);
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordFloatOrErr57(local_8 * _DAT_00810390);
    local_164 = -DAT_00c7cf20;
    local_194[0] = 0x3f800000;
    local_160 = -DAT_00c7cf24;
    local_15c = -DAT_00c7cf28;
    local_194[1] = 0;
    local_194[2] = 0;
    local_194[3] = 0;
    local_194[4] = 0;
    local_194[5] = 0x3f800000;
    local_194[6] = 0;
    local_194[7] = 0;
    local_194[8] = 0;
    local_194[9] = 0;
    local_194[10] = 0x3f800000;
    local_194[0xb] = 0;
    local_158 = 0x3f800000;
    local_28 = local_164;
    local_24 = local_160;
    local_20 = local_15c;
    thunk_GxMatrixRecord_PushThenCopy16();
    local_114 = 0x3f800000;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0x3f800000;
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0x3f800000;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0x3f800000;
    local_154 = 0x3f800000;
    local_150 = 0;
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0x3f800000;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    local_130 = 0;
    local_12c = 0x3f800000;
    local_128 = 0;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    local_118 = 0x3f800000;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x3f800000;
    local_14 = 0;
    local_18 = 0;
    do {
      uVar14 = local_18;
      iVar10 = *(int *)((int)local_30 + local_18);
      if (iVar10 != 0) {
        local_44 = Texture_WaitField140OrError57(0);
        if (local_44 != 0) {
          local_48 = thunk_GxPoolSlot_ResizeStoreDims(iVar10);
          puVar7 = (undefined4 *)CGxDevice_CallVfuncA8();
          local_8 = (float)thunk_GxPoolSlot_ResizeStoreDims(iVar10);
          local_34 = (undefined2 *)CGxDevice_CallVfuncA8();
          pfVar11 = *(float **)((int)local_1b0 + local_14 + 8);
          local_1c = 0;
          if ((((uint)pfVar11 & 1) != 0) || (pfVar11 == (float *)0x0)) {
            pfVar11 = (float *)0x0;
          }
          for (; (((uint)pfVar11 & 1) == 0 && (pfVar11 != (float *)0x0));
              pfVar11 = *(float **)((int)pfVar11 + *(int *)((int)local_1b0 + local_14) + 4)) {
            if (pfVar11[0x11] != 0.0) {
              local_d4 = 0x3f800000;
              local_d0 = 0;
              local_cc = 0;
              local_c8 = 0;
              local_c4 = 0;
              local_c0 = 0x3f800000;
              local_bc = 0;
              local_b8 = 0;
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0x3f800000;
              local_a8 = 0;
              local_a4 = 0;
              local_a0 = 0;
              local_9c = 0;
              local_98 = 0x3f800000;
              local_7c = 0;
              local_78 = 0;
              local_74 = 0x3f800000;
              Mat4_ApplyAxisAngleProduct(pfVar11[3],&local_7c,1);
              local_28 = pfVar11[4];
              local_24 = pfVar11[4];
              C3Vector_StoreXYZ(local_28 + *pfVar11,local_24 + pfVar11[1],pfVar11[2] + _DAT_007ff9d8);
              C3Vector_StoreXYZ(*pfVar11 - local_28,pfVar11[1] - local_24,pfVar11[2] - _DAT_007ff9d8);
              local_94 = local_70;
              local_90 = local_6c;
              local_88 = local_64;
              local_8c = local_68;
              local_84 = local_60;
              local_80 = local_5c;
              ExtentPair_BuildTwoMat44(&local_94,&local_d4,0x3f000000,1);
              local_10 = ((uint)(pfVar11[6] * _DAT_007ffe58 + _DAT_008029cc) >> 0xe) << 0x18 |
                         0xffffff;
              iVar10 = thunk_CGxDevice_ReturnPtr23c();
              if (*(int *)(iVar10 + 0x1c) == 1) {
                local_10 = CONCAT31(CONCAT21(CONCAT11((char)(local_10 >> 0x18),(char)local_10),
                                             (char)(local_10 >> 8)),(char)(local_10 >> 0x10));
              }
              puVar15 = (undefined4 *)pfVar11[0x12];
              local_c = 0.0;
              if (pfVar11[0x11] != 0.0) {
                do {
                  *puVar7 = *puVar15;
                  puVar7[1] = puVar15[1];
                  puVar7[2] = puVar15[2];
                  puVar7[3] = local_40;
                  puVar7[4] = local_3c;
                  puVar7[5] = local_38;
                  puVar7[6] = local_10;
                  puVar8 = (undefined4 *)TransformOfAPoint(&local_114);
                  uVar3 = *puVar8;
                  puVar7[8] = puVar8[1];
                  puVar7[7] = uVar3;
                  *local_34 = (short)local_1c;
                  local_34 = local_34 + 1;
                  local_1c = local_1c + 1;
                  local_c = (float)((int)local_c + 1);
                  puVar7 = puVar7 + 9;
                  puVar15 = puVar15 + 3;
                } while ((uint)local_c < (uint)pfVar11[0x11]);
              }
            }
          }
          CGxDevice_VtableAcThenSetByte1c();
          CGxDevice_VtableAcThenSetByte1c();
          sVar12 = (short)local_1c;
          uVar14 = local_18;
          if (sVar12 != 0) {
            CGxDevice_LoadDeclRow10();
            thunk_CGxDevice_StorePtr27ecIfDirty();
            thunk_EGxRenderState_RecordPtrCallIfNeg();
            local_4c = sVar12 + -1;
            local_58 = 3;
            local_54 = 0;
            local_4e = 0;
            local_50 = sVar12;
            thunk_CEffect_FillCch65_Forward3();
            uVar14 = local_18;
          }
        }
      }
      local_18 = uVar14 + 4;
      local_14 = local_14 + 0xc;
    } while (uVar14 + 4 < 8);
    thunk_CGxDevice_PopStateIdStack18();
    thunk_thunk_GxMatrixRecord_PopIndex();
    local_8 = 2.8026e-45;
    piVar13 = local_194;
    do {
      piVar6 = piVar13 + -3;
      while ((uVar14 = piVar13[-2], (uVar14 & 1) == 0 && (uVar14 != 0))) {
        iVar10 = *(int *)(piVar13[-4] + uVar14);
        piVar9 = (int *)(piVar13[-4] + uVar14);
        if (iVar10 != 0) {
          uVar14 = piVar9[1];
          if (((uVar14 & 1) == 0) && (uVar14 != 0)) {
            *(int *)((int)piVar9 + (uVar14 - *(int *)(iVar10 + 4))) = iVar10;
            *(int *)(*piVar9 + 4) = piVar9[1];
            *piVar9 = 0;
            piVar9[1] = 0;
          }
          else {
            *(int *)(uVar14 & 0xfffffffe) = iVar10;
            *(int *)(*piVar9 + 4) = piVar9[1];
            *piVar9 = 0;
            piVar9[1] = 0;
          }
        }
      }
      iVar10 = *piVar6;
      if (iVar10 != 0) {
        uVar14 = piVar13[-2];
        if (((uVar14 & 1) == 0) && (uVar14 != 0)) {
          piVar9 = (int *)((int)piVar6 + (uVar14 - *(int *)(iVar10 + 4)));
        }
        else {
          piVar9 = (int *)(uVar14 & 0xfffffffe);
        }
        *piVar9 = iVar10;
        *(int *)(*piVar6 + 4) = piVar13[-2];
        *piVar6 = 0;
        piVar13[-2] = 0;
      }
      local_8 = (float)((int)local_8 + -1);
      piVar13 = piVar6;
    } while (local_8 != 0.0);
  }
  return;
}

