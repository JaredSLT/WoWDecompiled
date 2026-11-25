
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Particle_WriteRampQuadOrReturn0(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  float10 fVar17;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  uint local_48;
  uint local_44;
  float local_40;
  float local_3c;
  undefined4 *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14 [2];
  float local_c;
  float fStack_8;
  
  uVar15 = (uint)param_2;
  uVar16 = 0;
  if ((*(float *)(param_1 + 0x1b4) < _DAT_007ff9d8) || (*(float *)(param_1 + 0x1c0) != DAT_007ffd74)
     ) {
    fVar1 = *(float *)(param_1 + 0x1b0) * *(float *)((int)param_2 + 0x1c);
    fVar2 = DAT_007ffd74;
    if ((DAT_007ffd74 <= fVar1) && (fVar2 = fVar1, _DAT_007ffe58 <= fVar1)) {
      fVar2 = _DAT_007ffe58;
    }
    local_38 = (undefined4 *)(fVar2 + _DAT_008029cc);
    uVar16 = ((uint)local_38 >> 0xe) + ((uint)param_2 >> 5) & 0x7f;
  }
  if ((*(float *)(param_1 + 0x1b4) < _DAT_007ff9d8) &&
     (*(float *)(param_1 + 0x1b4) < (float)(&DAT_00cf58f0)[uVar16])) {
    return 0;
  }
  local_1c = 0;
  RampBytes_LerpOrCintrin2(*(undefined4 *)((int)param_2 + 0x1c),*(undefined4 *)(param_1 + 0x1a8),&local_1c,
               &local_48,&local_44,local_14);
  iVar10 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar10 + 0x1c) == 1) {
    local_1c = CONCAT31(CONCAT21(CONCAT11((char)((uint)local_1c >> 0x18),(char)local_1c),
                                 (char)((uint)local_1c >> 8)),(char)((uint)local_1c >> 0x10));
    local_18 = (float)local_1c;
  }
  if (*(float *)(param_1 + 0x1c0) != DAT_007ffd74) {
    local_14[0] = ((float)(&DAT_00cf58f0)[uVar16] * *(float *)(param_1 + 0x1c0) +
                  *(float *)(param_1 + 0x1b8)) * local_14[0];
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x200) != 0) {
    local_14[0] = local_14[0] * *(float *)(param_1 + 0x264);
  }
  TransformOfAPoint(&DAT_00cf5b68);
  piVar9 = (int *)param_3;
  uVar16 = *(uint *)(param_1 + 0x1ac);
  if ((uVar16 & 4) != 0) {
    local_c = (float)(*(int *)(param_1 + 0x19c) - 1U & local_48);
    fStack_8 = 0.0;
    local_40 = (float)(uint)local_c * *(float *)(param_1 + 0x10);
    local_3c = (float)((int)local_48 >> ((byte)*(undefined4 *)(param_1 + 0xc) & 0x1f)) *
               *(float *)(param_1 + 0x14);
    if (*(float *)(param_1 + 0x18c) == DAT_007ffd74) {
      if ((uVar16 & 0x2000) == 0) {
        iVar10 = 0;
        do {
          pfVar12 = (float *)*param_3;
          iVar13 = iVar10 + 8;
          local_28 = local_14[0] * *(float *)((int)&DAT_0087d714 + iVar10) + local_34;
          local_24 = local_14[0] * *(float *)((int)&DAT_0087d718 + iVar10) + local_30;
          *pfVar12 = local_28;
          pfVar12[1] = local_24;
          local_20 = local_2c;
          pfVar12[2] = local_2c;
          puVar4 = (undefined4 *)param_3[1];
          *puVar4 = DAT_00cf5878;
          puVar4[1] = DAT_00cf587c;
          puVar4[2] = DAT_00cf5880;
          *(undefined4 *)param_3[2] = local_1c;
          pfVar12 = (float *)param_3[3];
          fVar1 = *(float *)((int)&DAT_0087d738 + iVar10);
          fVar2 = *(float *)(param_1 + 0x14);
          *pfVar12 = *(float *)((int)&DAT_0087d734 + iVar10) * *(float *)(param_1 + 0x10) + local_40
          ;
          pfVar12[1] = fVar1 * fVar2 + local_3c;
          param_3[8] = (float)((int)param_3[8] + 1);
          *param_3 = (float)((int)*param_3 + (int)param_3[4]);
          param_3[1] = (float)((int)param_3[1] + (int)param_3[5]);
          param_3[2] = (float)((int)param_3[2] + (int)param_3[6]);
          param_3[3] = (float)((int)param_3[3] + (int)param_3[7]);
          iVar10 = iVar13;
        } while (iVar13 != 0x20);
      }
      else {
        param_3 = (float *)0x4;
        pfVar12 = (float *)&DAT_00cf5b34;
        pfVar14 = &DAT_0087d738;
        do {
          pfVar3 = (float *)*piVar9;
          local_28 = local_14[0] * pfVar12[-2] + local_34;
          local_24 = local_14[0] * pfVar12[-1] + local_30;
          local_20 = local_14[0] * *pfVar12 + local_2c;
          *pfVar3 = local_28;
          pfVar3[1] = local_24;
          pfVar3[2] = local_20;
          puVar4 = (undefined4 *)piVar9[1];
          *puVar4 = DAT_00cf5878;
          puVar4[1] = DAT_00cf587c;
          puVar4[2] = DAT_00cf5880;
          *(undefined4 *)piVar9[2] = local_1c;
          pfVar3 = (float *)piVar9[3];
          fVar1 = *(float *)(param_1 + 0x14);
          fVar2 = *pfVar14;
          *pfVar3 = pfVar14[-1] * *(float *)(param_1 + 0x10) + local_40;
          pfVar3[1] = fVar1 * fVar2 + local_3c;
          piVar9[8] = piVar9[8] + 1;
          *piVar9 = *piVar9 + piVar9[4];
          piVar9[1] = piVar9[1] + piVar9[5];
          piVar9[2] = piVar9[2] + piVar9[6];
          param_3 = (float *)((int)param_3 + -1);
          piVar9[3] = piVar9[3] + piVar9[7];
          pfVar12 = pfVar12 + 3;
          pfVar14 = pfVar14 + 2;
          uVar15 = (uint)param_2;
        } while (param_3 != (float *)0x0);
      }
    }
    else {
      local_18 = *(float *)(param_1 + 0x18c) * *(float *)(uVar15 + 0x1c);
      if (((char)(uVar16 >> 8) < '\0') && ((uVar15 & 0x20) != 0)) {
        local_18 = -local_18;
      }
      if ((uVar16 & 0x2000) == 0) {
        local_38 = &param_2;
        fVar5 = (float10)fcos((float10)local_18);
        fVar17 = (float10)fsin((float10)local_18);
        uVar16 = 0;
        do {
          fVar1 = *(float *)((int)&DAT_0087d714 + uVar16);
          fVar2 = *(float *)((int)&DAT_0087d718 + uVar16);
          uVar11 = uVar16 + 8;
          *(float *)*param_3 =
               (fVar1 * (float)fVar5 * local_14[0] + local_34) - fVar2 * (float)fVar17 * local_14[0]
          ;
          *(float *)((int)*param_3 + 4) =
               fVar2 * (float)fVar5 * local_14[0] + fVar1 * (float)fVar17 * local_14[0] + local_30;
          *(float *)((int)*param_3 + 8) = local_2c;
          puVar4 = (undefined4 *)param_3[1];
          *puVar4 = DAT_00cf5878;
          puVar4[1] = DAT_00cf587c;
          puVar4[2] = DAT_00cf5880;
          *(undefined4 *)param_3[2] = local_1c;
          pfVar12 = (float *)param_3[3];
          fVar1 = *(float *)((int)&DAT_0087d738 + uVar16);
          fVar2 = *(float *)(param_1 + 0x14);
          *pfVar12 = *(float *)((int)&DAT_0087d734 + uVar16) * *(float *)(param_1 + 0x10) + local_40
          ;
          pfVar12[1] = fVar1 * fVar2 + local_3c;
          param_3[8] = (float)((int)param_3[8] + 1);
          *param_3 = (float)((int)*param_3 + (int)param_3[4]);
          param_3[1] = (float)((int)param_3[1] + (int)param_3[5]);
          param_3[2] = (float)((int)param_3[2] + (int)param_3[6]);
          param_3[3] = (float)((int)param_3[3] + (int)param_3[7]);
          uVar16 = uVar11;
        } while (uVar11 < 0x20);
      }
      else {
        param_3 = &DAT_0087d738;
        pfVar12 = (float *)&DAT_00cf5b30;
        local_38 = (undefined4 *)0x4;
        do {
          Mat3_StoreAxisAngle(local_18,1);
          pfVar14 = (float *)*piVar9;
          local_28 = (local_84 * pfVar12[1] + local_88 * *pfVar12 + local_8c * pfVar12[-1]) *
                     local_14[0] + local_34;
          local_24 = (local_80 * pfVar12[-1] + local_78 * pfVar12[1] + local_7c * *pfVar12) *
                     local_14[0] + local_30;
          local_20 = (local_74 * pfVar12[-1] + local_6c * pfVar12[1] + local_70 * *pfVar12) *
                     local_14[0] + local_2c;
          *pfVar14 = local_28;
          pfVar14[1] = local_24;
          pfVar14[2] = local_20;
          puVar4 = (undefined4 *)piVar9[1];
          *puVar4 = DAT_00cf5878;
          puVar4[1] = DAT_00cf587c;
          puVar4[2] = DAT_00cf5880;
          *(undefined4 *)piVar9[2] = local_1c;
          local_c = param_3[-1] * *(float *)(param_1 + 0x10) + local_40;
          fStack_8 = *param_3 * *(float *)(param_1 + 0x14) + local_3c;
          pfVar14 = (float *)piVar9[3];
          *pfVar14 = local_c;
          pfVar14[1] = fStack_8;
          param_3 = param_3 + 2;
          pfVar12 = pfVar12 + 3;
          piVar9[8] = piVar9[8] + 1;
          *piVar9 = *piVar9 + piVar9[4];
          piVar9[1] = piVar9[1] + piVar9[5];
          piVar9[2] = piVar9[2] + piVar9[6];
          local_38 = (undefined4 *)((int)local_38 + -1);
          piVar9[3] = piVar9[3] + piVar9[7];
        } while (local_38 != (undefined4 *)0x0);
        local_38 = (undefined4 *)0x0;
        uVar15 = (uint)param_2;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1ac) & 8) != 0) {
    local_c = (float)(*(int *)(param_1 + 0x19c) - 1U & local_44);
    fStack_8 = 0.0;
    param_2 = *(float *)(param_1 + 0xb4);
    param_3 = (float *)((float)(uint)local_c * *(float *)(param_1 + 0x10));
    local_18 = (float)((int)local_44 >> ((byte)*(undefined4 *)(param_1 + 0xc) & 0x1f)) *
               *(float *)(param_1 + 0x14);
    if (((*(byte *)(param_1 + 0x1ae) & 1) != 0) && (*(float *)(uVar15 + 0x1c) < param_2)) {
      param_2 = *(float *)(uVar15 + 0x1c);
    }
    pfVar12 = (float *)Vec4_MulMat4(&DAT_00cf5b68);
    fVar1 = param_2 * *pfVar12;
    fVar2 = param_2 * pfVar12[1];
    fVar6 = fVar1 * fVar1 + fVar2 * fVar2;
    if (_DAT_0080c744 <= fVar6) {
      pfVar14 = (float *)*piVar9;
      fVar7 = param_2 * pfVar12[2] + local_2c;
      local_14[0] = local_14[0] / SQRT(fVar6);
      fVar6 = fVar1 * local_14[0];
      local_14[0] = local_14[0] * fVar2;
      *pfVar14 = local_34 - local_14[0];
      pfVar14[1] = fVar6 + local_30;
      pfVar14[2] = local_2c;
      puVar4 = (undefined4 *)piVar9[1];
      *puVar4 = DAT_00cf5878;
      puVar4[1] = DAT_00cf587c;
      puVar4[2] = DAT_00cf5880;
      *(undefined4 *)piVar9[2] = local_1c;
      pfVar12 = (float *)piVar9[3];
      fVar8 = DAT_0087d738 * *(float *)(param_1 + 0x14);
      *pfVar12 = DAT_0087d734 * *(float *)(param_1 + 0x10) + (float)param_3;
      pfVar12[1] = fVar8 + local_18;
      piVar9[8] = piVar9[8] + 1;
      pfVar12 = (float *)(*piVar9 + piVar9[4]);
      piVar9[2] = piVar9[2] + piVar9[6];
      *piVar9 = (int)pfVar12;
      piVar9[1] = piVar9[1] + piVar9[5];
      piVar9[3] = piVar9[3] + piVar9[7];
      *pfVar12 = local_34 + local_14[0];
      pfVar12[1] = local_30 - fVar6;
      pfVar12[2] = local_2c;
      puVar4 = (undefined4 *)piVar9[1];
      *puVar4 = DAT_00cf5878;
      puVar4[1] = DAT_00cf587c;
      puVar4[2] = DAT_00cf5880;
      *(undefined4 *)piVar9[2] = local_1c;
      pfVar12 = (float *)piVar9[3];
      fVar8 = _DAT_0087d740 * *(float *)(param_1 + 0x14);
      *pfVar12 = _DAT_0087d73c * *(float *)(param_1 + 0x10) + (float)param_3;
      pfVar12[1] = fVar8 + local_18;
      piVar9[8] = piVar9[8] + 1;
      piVar9[1] = piVar9[1] + piVar9[5];
      pfVar12 = (float *)(*piVar9 + piVar9[4]);
      *piVar9 = (int)pfVar12;
      piVar9[3] = piVar9[3] + piVar9[7];
      piVar9[2] = piVar9[2] + piVar9[6];
      *pfVar12 = (fVar1 + local_34) - local_14[0];
      pfVar12[1] = fVar2 + local_30 + fVar6;
      pfVar12[2] = fVar7;
      puVar4 = (undefined4 *)piVar9[1];
      *puVar4 = DAT_00cf5878;
      puVar4[1] = DAT_00cf587c;
      puVar4[2] = DAT_00cf5880;
      *(undefined4 *)piVar9[2] = local_1c;
      pfVar12 = (float *)piVar9[3];
      fVar8 = _DAT_0087d748 * *(float *)(param_1 + 0x14);
      *pfVar12 = _DAT_0087d744 * *(float *)(param_1 + 0x10) + (float)param_3;
      pfVar12[1] = fVar8 + local_18;
      piVar9[8] = piVar9[8] + 1;
      pfVar12 = (float *)(*piVar9 + piVar9[4]);
      piVar9[1] = piVar9[1] + piVar9[5];
      piVar9[2] = piVar9[2] + piVar9[6];
      *piVar9 = (int)pfVar12;
      piVar9[3] = piVar9[3] + piVar9[7];
      *pfVar12 = fVar1 + local_34 + local_14[0];
      pfVar12[1] = (fVar2 + local_30) - fVar6;
      pfVar12[2] = fVar7;
      puVar4 = (undefined4 *)piVar9[1];
      *puVar4 = DAT_00cf5878;
      puVar4[1] = DAT_00cf587c;
      puVar4[2] = DAT_00cf5880;
      *(undefined4 *)piVar9[2] = local_1c;
      pfVar12 = (float *)piVar9[3];
      fVar1 = _DAT_0087d750 * *(float *)(param_1 + 0x14);
      *pfVar12 = _DAT_0087d74c * *(float *)(param_1 + 0x10) + (float)param_3;
      pfVar12[1] = fVar1 + local_18;
      *piVar9 = *piVar9 + piVar9[4];
      piVar9[8] = piVar9[8] + 1;
      piVar9[2] = piVar9[2] + piVar9[6];
      piVar9[1] = piVar9[1] + piVar9[5];
      piVar9[3] = piVar9[3] + piVar9[7];
      return 1;
    }
    iVar10 = 0;
    do {
      pfVar12 = (float *)*piVar9;
      iVar13 = iVar10 + 8;
      fVar1 = *(float *)((int)&DAT_0087d718 + iVar10);
      *pfVar12 = local_14[0] * *(float *)((int)&DAT_0087d714 + iVar10) + local_34;
      pfVar12[1] = local_14[0] * fVar1 + local_30;
      pfVar12[2] = local_2c;
      puVar4 = (undefined4 *)piVar9[1];
      *puVar4 = DAT_00cf5878;
      puVar4[1] = DAT_00cf587c;
      puVar4[2] = DAT_00cf5880;
      *(undefined4 *)piVar9[2] = local_1c;
      pfVar12 = (float *)piVar9[3];
      fVar1 = *(float *)((int)&DAT_0087d738 + iVar10);
      fVar2 = *(float *)(param_1 + 0x14);
      *pfVar12 = *(float *)((int)&DAT_0087d734 + iVar10) * *(float *)(param_1 + 0x10) +
                 (float)param_3;
      pfVar12[1] = fVar1 * fVar2 + local_18;
      piVar9[8] = piVar9[8] + 1;
      *piVar9 = *piVar9 + piVar9[4];
      piVar9[1] = piVar9[1] + piVar9[5];
      piVar9[2] = piVar9[2] + piVar9[6];
      piVar9[3] = piVar9[3] + piVar9[7];
      iVar10 = iVar13;
    } while (iVar13 != 0x20);
  }
  return 1;
}

