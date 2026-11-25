
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Collide_AppendOverlapGridCells(int param_1,undefined4 param_2,float *param_3,uint *param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float10 fVar12;
  float local_6c [4];
  float local_5c;
  undefined4 local_58;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x10) & 0x88) == 0) {
    local_1c = param_1;
    Vec3_StoreSum(param_1 + 0x20);
    C3Vector_ScaleByFloat();
    local_14 = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x14)) *
               (_DAT_007ff9d8 / _DAT_00ca7eec);
    local_10 = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x18)) *
               (_DAT_007ff9d8 / _DAT_00ca7eec);
    local_c = local_10 * _DAT_007ff9d4;
    bVar4 = TruncLog2_ParamOver_00802940();
    if (((uint)(1 << (bVar4 & 0x1f)) < 0x100) &&
       (bVar4 = TruncLog2_ParamOver_00802940(), (uint)(1 << (bVar4 & 0x1f)) < 0x20)) {
      local_c = 4.48416e-44;
    }
    else {
      bVar4 = TruncLog2_ParamOver_00802940();
      if ((uint)(1 << (bVar4 & 0x1f)) < 0x100) {
        bVar4 = TruncLog2_ParamOver_00802940();
        local_c = (float)(1 << (bVar4 & 0x1f));
      }
      else {
        local_c = 3.58732e-43;
      }
    }
    local_8 = local_14 * _DAT_007ff9d4;
    bVar4 = TruncLog2_ParamOver_00802940();
    if (((uint)(1 << (bVar4 & 0x1f)) < 0x100) &&
       (bVar4 = TruncLog2_ParamOver_00802940(), (uint)(1 << (bVar4 & 0x1f)) < 0x20)) {
      local_8 = 4.48416e-44;
    }
    else {
      bVar4 = TruncLog2_ParamOver_00802940();
      if ((uint)(1 << (bVar4 & 0x1f)) < 0x100) {
        bVar4 = TruncLog2_ParamOver_00802940();
        local_8 = (float)(1 << (bVar4 & 0x1f));
      }
      else {
        local_8 = 3.58732e-43;
      }
    }
    fVar12 = (float10)Crt_Step_2((double)local_10);
    local_18 = (float)(fVar12 + (float10)_DAT_008029cc);
    fVar12 = (float10)Crt_Step_2((double)local_14);
    uVar7 = (uint)(float)(fVar12 + (float10)_DAT_008029cc) >> 0xe & 0xff;
    uVar8 = (uint)local_18 >> 0xe & 0xff;
    local_48 = (float)(int)local_8 * _DAT_00ca7ebc;
    local_24 = uVar7;
    local_20 = uVar8;
    local_10 = 0.0;
    local_44 = (float)(int)local_c * _DAT_00ca7ebc;
    if (uVar8 != 0) {
      do {
        local_14 = 0.0;
        fVar11 = local_10;
        if (0 < (int)uVar7) {
          local_18 = (float)(int)local_10 * local_44;
          do {
            fVar3 = local_14;
            local_30 = (float)(int)local_14 * local_48 + *(float *)(local_1c + 0x14);
            local_2c = local_18 + *(float *)(local_1c + 0x18);
            local_6c[0] = local_30;
            local_28 = local_4c;
            local_3c = local_30 + local_48;
            local_6c[2] = (float)local_4c;
            local_6c[1] = local_2c;
            local_38 = local_2c + local_44;
            local_6c[3] = local_3c;
            local_34 = local_4c;
            local_5c = local_38;
            local_58 = local_4c;
            if ((DAT_00ca7ed0 & 1) == 0) {
              DAT_00ca7ed0 = DAT_00ca7ed0 | 1;
              _DAT_00ca8098 = _DAT_00ca7ebc + _DAT_00ca7ebc;
            }
            if (local_14 == 0.0) {
              local_6c[0] = local_30 - _DAT_00ca8098;
            }
            if (fVar11 == 0.0) {
              local_6c[1] = local_2c - _DAT_00ca8098;
            }
            if (local_14 == (float)(uVar7 - 1)) {
              local_6c[3] = local_3c + _DAT_00ca8098;
            }
            if (fVar11 == (float)(uVar8 - 1)) {
              local_5c = local_38 + _DAT_00ca8098;
            }
            if ((((*param_3 < local_6c[3] != (*param_3 == local_6c[3])) &&
                 (param_3[1] < local_5c != (param_3[1] == local_5c))) && (local_6c[0] <= param_3[3])
                ) && ((local_6c[1] <= param_3[4] && (uVar2 = *param_4, uVar2 < param_5)))) {
              *param_4 = uVar2 + 1;
              puVar1 = (undefined4 *)(param_4[1] + uVar2 * 0x24);
              puVar5 = (undefined4 *)0x0;
              if (puVar1 != (undefined4 *)0x0) {
                puVar1[1] = 0;
                puVar1[2] = 0;
                CameraClip_SetSixDwords();
                puVar5 = puVar1;
              }
              puVar5[2] = fVar11;
              *puVar5 = param_2;
              pfVar9 = local_6c;
              pfVar10 = (float *)(puVar5 + 3);
              for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
                *pfVar10 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
              }
              puVar5[1] = fVar3;
              uVar7 = local_24;
              uVar8 = local_20;
              fVar11 = local_10;
            }
            local_14 = (float)((int)fVar3 + 1);
          } while ((int)local_14 < (int)uVar7);
        }
        local_10 = (float)((int)fVar11 + 1);
      } while ((int)fVar11 + 1 < (int)uVar8);
    }
  }
  return;
}

