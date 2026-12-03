
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall AdjustQuadUv_ViaViewportInverse(undefined4 param_1,float *param_2,uint param_3,uint param_4)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float10 fVar14;
  undefined4 local_1fc [56];
  undefined1 local_11c [4];
  float local_118;
  undefined4 local_114 [10];
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_c8 [24];
  float local_68;
  float local_64;
  float local_60;
  float *local_50;
  float local_4c [5];
  undefined4 local_38;
  float local_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar8 = local_114;
  iVar11 = 4;
  local_50 = param_2;
  do {
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    *puVar8 = 0;
    puVar8 = puVar8 + 3;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  pfVar7 = local_c8 + 0x14;
  iVar11 = 4;
  do {
    pfVar7[-2] = 0.0;
    pfVar7[-1] = 0.0;
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 3;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  pfVar7 = local_4c + 2;
  iVar11 = 4;
  do {
    pfVar7[-2] = 0.0;
    pfVar7[-1] = 0.0;
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 3;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_c8[9] = 1.0;
  local_c8[10] = 0.0;
  local_c8[0xb] = 0.0;
  local_c8[0xc] = 0.0;
  local_c8[0xd] = 1.0;
  local_c8[0xe] = 0.0;
  local_c8[0xf] = 0.0;
  local_c8[0x10] = 0.0;
  local_c8[0x11] = 1.0;
  local_c8[0] = 1.0;
  local_c8[1] = 0.0;
  local_c8[2] = 0.0;
  local_c8[3] = 0.0;
  local_c8[4] = 1.0;
  local_c8[5] = 0.0;
  local_c8[6] = 0.0;
  local_c8[7] = 0.0;
  local_c8[8] = 1.0;
  puVar8 = (undefined4 *)thunk_CGxDevice_ReturnPtr23c();
  puVar13 = local_1fc;
  for (iVar11 = 0x38; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar13 = puVar13 + 1;
  }
  CGxDevice_MapPointsAfterViewport(local_11c);
  local_4c[0] = *param_2;
  local_4c[1] = param_2[1];
  fStack_14 = 0.0;
  local_38 = 0;
  local_4c[2] = 0.0;
  iVar11 = 0;
  local_4c[3] = local_4c[0];
  local_4c[4] = local_4c[1];
  local_1c = local_4c[0];
  local_18 = local_4c[1];
  do {
    pfVar7 = (float *)((int)local_c8 + iVar11 + 0x48);
    Store_Apply_008066d8_0073ff3f_Field4Clear(pfVar7);
    fStack_14 = *(float *)((int)local_c8 + iVar11 + 0x50) * _DAT_008029b0;
    local_10 = *pfVar7 * _DAT_008029b0 + local_10;
    local_c = *(float *)((int)local_c8 + iVar11 + 0x4c) * _DAT_008029b0 + local_c;
    local_8 = local_8 + fStack_14;
    if (*param_2 <= local_4c[0]) {
      local_4c[0] = *param_2;
    }
    if (param_2[1] <= local_4c[1]) {
      local_4c[1] = param_2[1];
    }
    if (local_4c[3] <= *param_2) {
      local_4c[3] = *param_2;
    }
    if (local_4c[4] <= param_2[1]) {
      local_4c[4] = param_2[1];
    }
    iVar11 = iVar11 + 0xc;
    param_2 = param_2 + 2;
  } while (iVar11 != 0x30);
  pfVar7 = local_c8 + 0x13;
  iVar11 = 4;
  local_18 = (float)param_4;
  fStack_14 = 0.0;
  fVar3 = (local_4c[3] - local_4c[0]) * (local_4c[4] - local_4c[1]) * (float)(int)param_3 *
          (float)(int)param_4;
  do {
    if (local_10 < pfVar7[-1]) {
      pfVar7[-1] = pfVar7[-1] - _DAT_007ff9d8;
    }
    if (local_c < *pfVar7) {
      *pfVar7 = *pfVar7 - _DAT_007ff9d8;
    }
    pfVar7 = pfVar7 + 3;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_c = local_c8[0x13] - local_c8[0x16];
  local_8 = local_c8[0x14] - local_c8[0x17];
  C3Vector_StoreXYZ(local_c * (local_60 - local_c8[0x17]) - local_8 * (local_64 - local_c8[0x16]),
               local_8 * (local_68 - local_c8[0x15]) -
               (local_60 - local_c8[0x17]) * (local_c8[0x12] - local_c8[0x15]),
               (local_64 - local_c8[0x16]) * (local_c8[0x12] - local_c8[0x15]) -
               local_c * (local_68 - local_c8[0x15]));
  pfVar7 = local_50;
  fVar1 = local_c * local_c + local_8 * local_8 + local_10 * local_10;
  if (_DAT_007ff9d8 <= fVar1) {
    fVar1 = SQRT(fVar1);
    bVar10 = 0;
    for (; (fVar1 + fVar1) * _DAT_0080308c <= fVar3; fVar3 = fVar3 * _DAT_007ffa24) {
      bVar10 = bVar10 + 1;
    }
    param_3 = param_3 >> (bVar10 & 0x1f);
    param_4 = param_4 >> (bVar10 & 0x1f);
    if ((param_3 != 0) && (param_4 != 0)) {
      fVar3 = (float)param_3;
      local_18 = (float)param_4;
      iVar11 = 0;
      pfVar9 = local_4c + 1;
      fVar1 = local_4c[3] + local_4c[0];
      fStack_14 = (float)param_4;
      fVar6 = local_4c[4] + local_4c[1];
      do {
        fVar5 = fVar3 * local_50[iVar11 * 2];
        pfVar9[-1] = fVar5;
        fVar4 = fStack_14 * local_50[iVar11 * 2 + 1];
        *pfVar9 = fVar4;
        if (fVar1 * fVar3 * _DAT_007ffa24 <= fVar5) {
          fVar5 = fVar5 - _DAT_007ffa24;
        }
        else {
          fVar5 = fVar5 + _DAT_007ffa24;
        }
        pfVar9[-1] = fVar5;
        if (fVar6 * (float)param_4 * _DAT_007ffa24 <= fVar4) {
          fVar4 = fVar4 - _DAT_007ffa24;
        }
        else {
          fVar4 = fVar4 + _DAT_007ffa24;
        }
        *pfVar9 = fVar4;
        iVar11 = iVar11 + 1;
        pfVar9 = pfVar9 + 3;
      } while (iVar11 != 4);
      iVar11 = 0;
      iVar12 = 3;
      do {
        *(undefined4 *)((int)local_c8 + iVar11 + 0x24) =
             *(undefined4 *)((int)local_c8 + iVar11 + 0x48);
        *(undefined4 *)((int)local_c8 + iVar11 + 0x28) =
             *(undefined4 *)((int)local_c8 + iVar11 + 0x4c);
        *(undefined4 *)((int)local_c8 + iVar11) = *(undefined4 *)((int)local_4c + iVar11);
        uVar2 = *(undefined4 *)((int)local_4c + iVar11 + 4);
        *(undefined4 *)((int)local_c8 + iVar11 + 0x2c) = 0x3f800000;
        *(undefined4 *)((int)local_c8 + iVar11 + 4) = uVar2;
        *(undefined4 *)((int)local_c8 + iVar11 + 8) = 0x3f800000;
        iVar11 = iVar11 + 0xc;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      fVar14 = (float10)Mat33_Determinant();
      Mat33_StoreCofactorTimesRecip(local_4c + 3,(float)fVar14);
      TheProduct(local_c8);
      fVar3 = _DAT_007ff9d8 / fVar3;
      iVar11 = 4;
      fStack_14 = _DAT_007ff9d8 / fStack_14;
      pfVar9 = &local_118;
      do {
        iVar11 = iVar11 + -1;
        local_10 = local_ec * pfVar9[-1] + local_d4 * pfVar9[1] + local_e0 * *pfVar9;
        fVar1 = *pfVar9;
        *pfVar7 = local_10;
        local_c = local_e8 * pfVar9[-1] + local_d0 * pfVar9[1] + local_dc * fVar1;
        pfVar7[1] = local_c;
        *pfVar7 = fVar3 * *pfVar7;
        pfVar7[1] = fStack_14 * pfVar7[1];
        pfVar9 = pfVar9 + 3;
        pfVar7 = pfVar7 + 2;
      } while (iVar11 != 0);
    }
  }
  return;
}

