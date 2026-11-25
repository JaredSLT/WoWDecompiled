
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall MoveSpline_SampleFacingDelta(int param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float local_9c;
  float local_98;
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
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if ((*(uint *)(param_1 + 0x40) & 3) != 0) {
    iVar4 = *(int *)(param_1 + 0xa4);
    if (-1 < *(int *)(iVar4 + 0x18)) {
      *(int *)(iVar4 + 0x20) = (int)param_2 - *(int *)(iVar4 + 0x1c);
      iVar4 = *(int *)(param_1 + 0xa4);
      uVar5 = *(uint *)(iVar4 + 0x24);
      if (uVar5 == 0) {
        param_2 = 1.0;
      }
      else {
        uVar6 = *(uint *)(iVar4 + 0x20);
        if ((int)uVar6 < 0) {
          param_2 = 0.0;
        }
        else if (uVar6 < uVar5) {
          local_8 = 0.0;
          param_2 = (float)(int)uVar6 / (float)(int)uVar5;
          local_c = (float)uVar5;
        }
        else {
          param_2 = 1.0;
          *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | 1;
        }
      }
      pfVar1 = (float *)(param_1 + 0x5c);
      local_60 = *pfVar1;
      local_5c = *(float *)(param_1 + 0x60);
      local_58 = *(undefined4 *)(param_1 + 100);
      local_54 = 0;
      local_50 = 0;
      local_4c = 0x3f800000;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0.0;
      local_3c = 0.0;
      local_38 = 1.0;
      local_34 = 0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0x3f800000;
      MoTransport_DispatchClampedT(param_2,&local_60,1);
      fVar7 = (float10)fpatan((float10)local_5c,(float10)local_60);
      *(float *)(param_1 + 0x1c) = (float)fVar7;
      if (fVar7 < (float10)DAT_007ffd74) {
        *(float *)(param_1 + 0x1c) = (float)(fVar7 + (float10)_DAT_00cf5d00);
      }
      *pfVar1 = local_60;
      *(float *)(param_1 + 0x60) = local_5c;
      *(undefined4 *)(param_1 + 100) = local_58;
      if ((*(uint *)(param_1 + 0x40) & 0x200000) == 0) {
        iVar4 = *(int *)(param_1 + 0xa4);
        if ((*(uint *)(iVar4 + 0x18) & 0x200) != 0) {
          local_18 = 0.0;
          local_14 = 0.0;
          local_10 = 0;
          local_c = *(float *)(iVar4 + 0x24);
          local_8 = 0.0;
          param_2 = (float)(*(int *)(iVar4 + 0x20) + 1000) / (float)(int)local_c;
          if (DAT_007ffd74 <= param_2) {
            if (_DAT_007ff9d8 <= param_2) {
              param_2 = 1.0;
            }
          }
          else {
            param_2 = 0.0;
          }
          t(param_2,&local_18,1);
          local_20 = *pfVar1;
          local_1c = *(float *)(param_1 + 0x60);
          Movement_TransformPointOrCopy(&local_9c,param_1 + 0x10);
          local_6c = local_18 - local_9c;
          local_68 = local_14 - local_98;
          local_c = local_6c;
          local_8 = local_68;
          fVar7 = (float10)ReturnVec2SumOfSquares();
          if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
            fVar7 = (float10)_DAT_007ff9d8 / SQRT(fVar7);
            local_20 = (float)((float10)local_20 * fVar7);
            local_1c = (float)(fVar7 * (float10)local_1c);
          }
          fVar7 = (float10)ReturnVec2SumOfSquares();
          if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
            fVar7 = (float10)_DAT_007ff9d8 / SQRT(fVar7);
            local_c = (float)((float10)local_c * fVar7);
            local_8 = (float)(fVar7 * (float10)local_8);
          }
          if (local_8 * local_20 - local_1c * local_c < DAT_007ffd74) {
            fVar7 = (float10)CRT_acos_from_st0();
          }
          else {
            fVar7 = (float10)CRT_acos_from_st0();
            fVar7 = -fVar7;
          }
          fVar7 = fVar7 + fVar7;
          if ((float10)_DAT_0080c5e4 <= fVar7) {
            if ((float10)_DAT_00808acc <= fVar7) {
              param_2 = 1.5707964;
            }
            else {
              param_2 = (float)fVar7;
            }
          }
          else {
            param_2 = -1.5707964;
          }
          Mat3_StoreAxisAngle(param_2,0);
          *(float *)(param_1 + 0x24) =
               local_40 * local_90 + local_3c * local_84 + local_38 * local_78;
          *(float *)(param_1 + 0x28) =
               local_40 * local_8c + local_3c * local_80 + local_38 * local_74;
          *(float *)(param_1 + 0x2c) =
               local_40 * local_88 + local_3c * local_7c + local_38 * local_70;
        }
      }
      else {
        fVar7 = (float10)CRT_asin_from_st0();
        *(float *)(param_1 + 0x20) = (float)fVar7;
      }
      fVar2 = *(float *)(param_1 + 0x48);
      fVar3 = *(float *)(param_1 + 0x4c);
      *param_3 = local_30 - *(float *)(param_1 + 0x44);
      param_3[1] = local_2c - fVar2;
      param_3[2] = local_28 - fVar3;
    }
    return 1;
  }
  return *(uint *)(param_1 + 0x40) & 0x200f;
}

