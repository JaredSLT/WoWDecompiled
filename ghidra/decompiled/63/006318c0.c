
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Collide_ClipPolyByPlane(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float local_168 [45];
  float local_b4 [15];
  float local_78;
  float afStack_74 [11];
  float local_48;
  float local_44;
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
  float local_c;
  float local_8;
  
  fVar4 = param_2[0x3c];
  fVar6 = 0.0;
  local_8 = 3.4028235e+38;
  local_c = -3.4028235e+38;
  if (fVar4 != 0.0) {
    pfVar7 = param_2 + 1;
    local_14 = fVar4;
    do {
      fVar1 = -(*pfVar7 * param_1[1] + pfVar7[1] * param_1[2] + pfVar7[-1] * *param_1 + param_1[3]);
      if (fVar1 < local_8) {
        local_8 = fVar1;
      }
      if (local_c < fVar1) {
        local_c = fVar1;
      }
      afStack_74[(int)fVar6] = fVar1;
      fVar6 = (float)((int)fVar6 + 1);
      pfVar7 = pfVar7 + 3;
    } while ((uint)fVar6 < (uint)fVar4);
    if (local_8 <= _DAT_0080dff0) {
      if (_DAT_0080dfec <= local_c) {
        CharacterComponent_CallFnN(local_168,0xc,0xf,ZeroParamFloats_0_1_2);
        fVar4 = param_2[0x3c];
        local_78 = fVar4;
        pfVar7 = param_2;
        pfVar8 = local_168;
        for (uVar2 = (int)fVar4 * 3 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
        for (iVar3 = 0; fVar6 = local_14, iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)pfVar8 = *(undefined1 *)pfVar7;
          pfVar7 = (float *)((int)pfVar7 + 1);
          pfVar8 = (float *)((int)pfVar8 + 1);
        }
        pfVar7 = param_2 + 0x2d;
        pfVar8 = local_b4;
        for (; fVar4 != 0.0; fVar4 = (float)((int)fVar4 + -1)) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
        param_2[0x3c] = 0.0;
        local_10 = 0.0;
        iVar3 = (int)fVar6 * 4 + -4;
        iVar5 = ((int)fVar6 * 3 + -3) * 4;
        iVar9 = 0;
        do {
          local_c = *(float *)((int)afStack_74 + iVar3);
          local_8 = afStack_74[(int)local_10];
          if (DAT_007ffd74 <= local_c) {
            if (DAT_007ffd74 <= local_8) goto LAB_00631aa9;
            if (local_c <= _DAT_0080dfec) goto LAB_00631ae6;
            local_8 = local_c / (local_8 - local_c);
            C3Vector_StoreXYZ((*(float *)((int)local_168 + iVar9) - *(float *)((int)local_168 + iVar5)) *
                         local_8,(*(float *)((int)local_168 + iVar9 + 4) -
                                 *(float *)((int)local_168 + iVar5 + 4)) * local_8,
                         (*(float *)((int)local_168 + iVar9 + 8) -
                         *(float *)((int)local_168 + iVar5 + 8)) * local_8);
            C3Vector_StoreXYZ(*(float *)((int)local_168 + iVar5) - local_2c,
                         *(float *)((int)local_168 + iVar5 + 4) - local_28,
                         *(float *)((int)local_168 + iVar5 + 8) - local_24);
            param_2[(int)param_2[0x3c] + 0x2d] = param_3;
            pfVar7 = param_2 + (int)param_2[0x3c] * 3;
            *pfVar7 = local_38;
            pfVar7[1] = local_34;
            pfVar7[2] = local_30;
LAB_00631ae0:
            param_2[0x3c] = (float)((int)param_2[0x3c] + 1);
          }
          else if (DAT_007ffd74 <= local_8) {
            if (_DAT_0080dfec < local_8) {
              local_48 = *(float *)((int)local_168 + iVar9 + 8) -
                         *(float *)((int)local_168 + iVar5 + 8);
              local_8 = local_c / (local_8 - local_c);
              local_44 = (*(float *)((int)local_168 + iVar9) - *(float *)((int)local_168 + iVar5)) *
                         local_8;
              local_20 = *(float *)((int)local_168 + iVar5) - local_44;
              local_1c = *(float *)((int)local_168 + iVar5 + 4) -
                         (*(float *)((int)local_168 + iVar9 + 4) -
                         *(float *)((int)local_168 + iVar5 + 4)) * local_8;
              local_18 = *(float *)((int)local_168 + iVar5 + 8);
              param_2[(int)param_2[0x3c] + 0x2d] = param_3;
              local_18 = local_18 - local_48 * local_8;
              pfVar7 = param_2 + (int)param_2[0x3c] * 3;
              *pfVar7 = local_20;
              pfVar7[1] = local_1c;
              pfVar7[2] = local_18;
              param_2[0x3c] = (float)((int)param_2[0x3c] + 1);
            }
LAB_00631aa9:
            param_2[(int)param_2[0x3c] + 0x2d] = local_b4[(int)local_10];
            pfVar7 = param_2 + (int)param_2[0x3c] * 3;
            *pfVar7 = *(float *)((int)local_168 + iVar9);
            pfVar7[1] = *(float *)((int)local_168 + iVar9 + 4);
            pfVar7[2] = *(float *)((int)local_168 + iVar9 + 8);
            goto LAB_00631ae0;
          }
LAB_00631ae6:
          iVar3 = (int)local_10 * 4;
          local_10 = (float)((int)local_10 + 1);
          iVar5 = iVar9;
          iVar9 = iVar9 + 0xc;
        } while ((uint)local_10 < (uint)local_14);
        if (2 < (uint)param_2[0x3c]) {
          return;
        }
      }
      param_2[0x3c] = 0.0;
    }
  }
  return;
}

