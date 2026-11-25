
void __fastcall Facet_AppendGlobalTriPlanes(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  float10 fVar14;
  undefined1 in_XMM1 [16];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  float *local_1c;
  uint local_18;
  float *local_14;
  float local_10;
  uint *local_c;
  int local_8;
  
  local_20 = param_2[1];
  local_c = param_2;
  if (DAT_00c9e388 == 0) {
    local_14 = (float *)0x0;
    if (DAT_00c5a474 != (float *)0x0) {
      puVar12 = &DAT_00c62566;
      do {
        local_8 = *(int *)(puVar12 + -5);
        local_18 = 0;
        if (*puVar12 != 0) {
          do {
            uVar13 = param_2[1] + 1;
            if (*param_2 < uVar13) {
              uVar10 = param_2[3];
              if (uVar10 == 0) {
                uVar10 = M2Model_ClampPow2Cap8(uVar13);
              }
              uVar6 = M2Model_AlignUp(uVar13,uVar10);
              CFacet_ResizeStorage(uVar6);
            }
            uVar13 = param_2[1];
            param_2[1] = uVar13 + 1;
            if (uVar13 * 0x34 + param_2[2] == 0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              puVar7 = (undefined4 *)Float13_ZeroAxesThenFillScales(0);
            }
            pfVar8 = (float *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            pfVar4 = (float *)(puVar7 + 4);
            *pfVar4 = *pfVar8;
            puVar7[5] = pfVar8[1];
            puVar7[6] = pfVar8[2];
            puVar9 = (undefined4 *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            puVar7[7] = *puVar9;
            puVar7[8] = puVar9[1];
            puVar7[9] = puVar9[2];
            local_1c = (float *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            puVar7[10] = *local_1c;
            puVar7[0xb] = local_1c[1];
            puVar7[0xc] = local_1c[2];
            C3Vector_StoreXYZ((float)puVar7[10] - *pfVar4,(float)puVar7[0xb] - (float)puVar7[5],
                         (float)puVar7[0xc] - (float)puVar7[6]);
            pfVar8 = &local_38;
            Player_ClickUnit_SubVec3(pfVar4);
            puVar9 = (undefined4 *)Vec3_StoreCrossProduct(pfVar8);
            *puVar7 = *puVar9;
            puVar7[1] = puVar9[1];
            puVar7[2] = puVar9[2];
            Vec3_NormalizeInPlace();
            fVar14 = (float10)MonsterMove_Vec3Dot();
            puVar7[3] = (float)-fVar14;
            local_8 = local_8 + 6;
            local_18 = local_18 + 1;
            param_2 = local_c;
          } while (local_18 < *puVar12);
        }
        local_14 = (float *)((int)local_14 + 1);
        puVar12 = puVar12 + 0x10;
      } while (local_14 < DAT_00c5a474);
    }
  }
  else {
    local_1c = (float *)0x0;
    if (DAT_00c5a474 != (float *)0x0) {
      puVar12 = &DAT_00c62566;
      do {
        local_8 = *(int *)(puVar12 + -5);
        local_18 = 0;
        if (*puVar12 != 0) {
          do {
            NTempest_CFacet_GrowArray(1,1);
            uVar13 = param_2[1];
            param_2[1] = uVar13 + 1;
            if (uVar13 * 0x34 + param_2[2] == 0) {
              pfVar4 = (float *)0x0;
            }
            else {
              pfVar4 = (float *)Float13_ZeroAxesThenFillScales(0);
            }
            pfVar5 = (float *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            pfVar8 = pfVar4 + 4;
            *pfVar8 = *pfVar5;
            pfVar4[5] = pfVar5[1];
            pfVar4[6] = pfVar5[2];
            pfVar5 = (float *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            pfVar4[7] = *pfVar5;
            pfVar4[8] = pfVar5[1];
            pfVar4[9] = pfVar5[2];
            pfVar5 = (float *)TransformOfAPoint(*(undefined4 *)(puVar12 + -0xb));
            pfVar4[10] = *pfVar5;
            pfVar4[0xb] = pfVar5[1];
            pfVar4[0xc] = pfVar5[2];
            fVar1 = pfVar4[10] - *pfVar8;
            local_2c = pfVar4[7] - *pfVar8;
            local_28 = pfVar4[8] - pfVar4[5];
            local_38 = local_28 * (pfVar4[0xc] - pfVar4[6]) -
                       (pfVar4[9] - pfVar4[6]) * (pfVar4[0xb] - pfVar4[5]);
            *pfVar4 = local_38;
            local_34 = (pfVar4[9] - pfVar4[6]) * fVar1 - (pfVar4[0xc] - pfVar4[6]) * local_2c;
            pfVar4[1] = local_34;
            local_30 = (pfVar4[0xb] - pfVar4[5]) * local_2c - local_28 * fVar1;
            pfVar4[2] = local_30;
            local_14 = (float *)(pfVar4[2] * pfVar4[2] + pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4);
            in_XMM1 = rsqrtss(in_XMM1,local_14);
            local_10 = in_XMM1._0_4_;
            fVar1 = *pfVar4;
            local_18 = local_18 + 1;
            *pfVar4 = local_10 * fVar1;
            fVar2 = pfVar4[1];
            pfVar4[1] = local_10 * fVar2;
            fVar3 = pfVar4[2];
            pfVar4[2] = local_10 * fVar3;
            pfVar4[3] = -(local_10 * fVar1 * *pfVar8 +
                         local_10 * fVar2 * pfVar4[5] + local_10 * fVar3 * pfVar4[6]);
            local_8 = local_8 + 6;
            param_2 = local_c;
          } while (local_18 < *puVar12);
        }
        local_1c = (float *)((int)local_1c + 1);
        puVar12 = puVar12 + 0x10;
      } while (local_1c < DAT_00c5a474);
    }
  }
  uVar13 = param_2[1];
  if (uVar13 != local_20) {
    if ((param_2[5] < uVar13) && (param_2[4] < uVar13)) {
      uVar10 = param_2[7];
      if (uVar10 == 0) {
        uVar10 = ClampPow2OrStore32(uVar13);
      }
      uVar11 = uVar13;
      if (uVar13 % uVar10 != 0) {
        uVar11 = (uVar10 - uVar13 % uVar10) + uVar13;
      }
      local_1c = (float *)uVar13;
      SMemTagK_ReallocPair8Buffer(uVar11);
    }
    param_2[5] = uVar13;
    for (; local_20 < uVar13; local_20 = local_20 + 1) {
      uVar10 = param_2[6];
      *(undefined4 *)(uVar10 + local_20 * 8) = param_3;
      *(undefined4 *)(uVar10 + 4 + local_20 * 8) = param_4;
    }
  }
  return;
}

