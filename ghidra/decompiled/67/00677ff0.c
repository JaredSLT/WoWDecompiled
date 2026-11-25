
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapWeather_TickSnowFlakes(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float10 fVar7;
  longlong lVar8;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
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
  
  if ((*(char *)(param_1 + 1) != '\0') && (*(int *)(param_1 + 0x90) != 0)) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    SnowFlake_UnlinkThenInsertBefore();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  fVar1 = *(float *)(param_1 + 0x8c);
  local_c = DAT_00c62970;
  if ((((uint)fVar1 & 1) != 0) || (fVar1 == 0.0)) {
    fVar1 = 0.0;
  }
  while ((fVar6 = fVar1, uVar5 = local_c, ((uint)fVar6 & 1) == 0 && (fVar6 != 0.0))) {
    local_10 = *(float *)((int)fVar6 + 4);
    if (*(uint *)((int)fVar6 + 0x30014) < local_c) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SnowFlake_UnlinkThenInsertBefore();
    }
    if (((*(char *)(param_1 + 1) != '\0') &&
        (*(float *)(DAT_00c6326c + 0x14) < _DAT_008029b0 !=
         (*(float *)(DAT_00c6326c + 0x14) == _DAT_008029b0))) &&
       (uVar5 <= *(uint *)((int)fVar6 + 0x30010))) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SnowFlake_UnlinkThenInsertBefore();
    }
    pfVar3 = (float *)WeatherFx_GetSharedBlock();
    local_38 = *(float *)((int)fVar6 + 0x3001c) - *pfVar3;
    local_34 = *(float *)((int)fVar6 + 0x30020) - pfVar3[1];
    local_30 = *(float *)((int)fVar6 + 0x30024) - pfVar3[2];
    fVar7 = (float10)Code_d94108d9();
    if ((float10)_DAT_00810008 < SQRT(fVar7)) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SnowFlake_UnlinkThenInsertBefore();
    }
    fVar7 = (float10)Weather_ScaleBitsToFloat();
    fVar1 = local_10;
    if ((float10)_DAT_0080ff6c <= fVar7) {
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)*(float *)((int)fVar6 + 0x30018));
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)fVar7);
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)fVar7);
      RetOnly_37(s_Snow_packet_lifetime_was_too_lon_00868410,(double)fVar7);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SnowFlake_UnlinkThenInsertBefore();
      fVar1 = local_10;
    }
  }
  if (*(char *)(param_1 + 1) == '\0') {
    local_28 = DAT_00c7cf24;
    local_2c = DAT_00c7cf20;
    local_24 = DAT_00c7cf28;
    local_44 = *(undefined4 *)(DAT_00c6326c + 0x50);
    local_40 = *(undefined4 *)(DAT_00c6326c + 0x54);
    local_3c = *(undefined4 *)(DAT_00c6326c + 0x58);
    if (((*(char *)(DAT_00c6326c + 0x74) != '\0') && (lVar8 = TheActivePlayerGetter(), lVar8 != 0))
       && (iVar4 = TheTypedLookup(), iVar4 != 0)) {
      iVar4 = Unit_MoveSplineCurve();
      fVar7 = (float10)Unit_MoveSplineElapsed();
      local_14 = (float)fVar7;
      fVar7 = (float10)Unit_MoveSplineDuration();
      local_10 = (float)fVar7;
      if ((iVar4 != 0) && (DAT_007ffd74 < local_10)) {
        local_8 = *(float *)(DAT_00c6326c + 0x7c);
        fVar1 = DAT_007ffd74;
        if (_DAT_00801360 <= ABS(local_8)) {
          fVar2 = DAT_00c7cf20 - *(float *)(DAT_00c6326c + 0x68);
          fVar6 = DAT_00c7cf24 - *(float *)(DAT_00c6326c + 0x6c);
          fVar1 = DAT_00c7cf28 - *(float *)(DAT_00c6326c + 0x70);
          fVar1 = SQRT(fVar2 * fVar2 + fVar6 * fVar6 + fVar1 * fVar1) / local_8;
        }
        local_10 = ((local_14 - fVar1) + _DAT_00810004) / local_10;
        if (DAT_007ffd74 <= local_10) {
          if (_DAT_007ff9d8 <= local_10) {
            local_10 = 1.0;
          }
        }
        else {
          local_10 = 0.0;
        }
        local_20 = 0.0;
        local_1c = 0.0;
        local_18 = 0.0;
        SnowFlake_DispatchClampedT();
        fVar7 = (float10)Code_d94108d9();
        if (ABS(SQRT(fVar7)) < (float10)_DAT_008029d4) {
          fVar7 = (float10)local_18;
        }
        else {
          fVar7 = (float10)_DAT_007ff9d8 / SQRT(fVar7);
          local_20 = (float)((float10)local_20 * fVar7);
          local_1c = (float)((float10)local_1c * fVar7);
          fVar7 = fVar7 * (float10)local_18;
        }
        local_38 = local_20 * local_8;
        local_34 = local_1c * local_8;
        local_30 = (float)(fVar7 * (float10)local_8);
        local_20 = local_38;
        local_1c = local_34;
        local_18 = local_30;
        if (fVar7 * (float10)local_8 < (float10)_DAT_00810000) {
          if ((DAT_00c7b514 & 1) == 0) {
            DAT_00c7b514 = DAT_00c7b514 | 1;
            fVar7 = (float10)exp2(0x60000000,0x3ff71547);
            _DAT_00c7b550 = (float)fVar7;
          }
          if ((DAT_00c7b514 & 2) == 0) {
            DAT_00c7b514 = DAT_00c7b514 | 2;
            fVar7 = (float10)exp2(0x4c000000,0x4009f7f0);
            _DAT_00c7b56c = (float)fVar7;
          }
          fVar7 = (float10)exp2((double)(local_18 * _DAT_0080fffc * _DAT_0080fff8));
          fVar7 = (fVar7 - (float10)_DAT_00c7b550) /
                  ((float10)_DAT_00c7b56c - (float10)_DAT_00c7b550);
          if ((float10)DAT_007ffd74 <= fVar7) {
            if ((float10)_DAT_007ff9d8 <= fVar7) {
              fVar7 = (float10)_DAT_007ff9d8;
            }
          }
          else {
            fVar7 = (float10)DAT_007ffd74;
          }
          local_24 = (float)((float10)local_24 -
                            ((float10)*(float *)(param_1 + 0x18) -
                            (float10)*(float *)(param_1 + 0xc)) * fVar7);
        }
      }
    }
    local_14 = _DAT_0080ffcc;
    if (DAT_00c62510 < _DAT_0080ffcc) {
      local_14 = DAT_00c62510;
    }
    local_14 = local_14 * *(float *)(param_1 + 0xa0);
    if ((float)_DAT_008015b8 < local_14) {
      if (*(int *)(param_1 + 0x90) == 0) {
        uVar5 = *(uint *)(param_1 + 0x78);
        if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
          iVar4 = SMem3_AllocThenZeroIfFlag8(0x30030,s___AU__Packet_UFlake_Snow___0BIAA_008683b0,0xfffffffe,8);
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = SnowFlakePacket_Construct();
          }
          SnowFlake_UnlinkThenInsertBefore();
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        local_38 = 0.0;
        *(undefined4 *)(uVar5 + 0x3001c) = 0;
        local_34 = 0.0;
        *(undefined4 *)(uVar5 + 0x30020) = 0;
        local_30 = 0.0;
        *(undefined4 *)(uVar5 + 0x30024) = 0;
        *(undefined4 *)(uVar5 + 0x3000c) = 0;
        *(undefined4 *)(uVar5 + 0x30010) = 0;
        *(undefined4 *)(uVar5 + 0x30014) = 0;
        *(undefined4 *)(uVar5 + 0x30018) = 0;
        SnowFlake_UnlinkThenInsertBefore();
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        *(uint *)(param_1 + 0x90) = uVar5;
        iVar4 = Weather_RoundBiasScale();
        *(uint *)(*(int *)(param_1 + 0x90) + 0x30010) = iVar4 + local_c;
        iVar4 = *(int *)(param_1 + 0x90);
        *(float *)(iVar4 + 0x3001c) = local_2c;
        *(float *)(iVar4 + 0x30020) = local_28;
        *(float *)(iVar4 + 0x30024) = local_24;
      }
      MapWeather_SpawnSnowFlakes(*(undefined4 *)(param_1 + 0x90),local_14,&local_2c,&local_44);
      iVar4 = *(int *)(param_1 + 0x90);
      if (((0x17ff < *(uint *)(iVar4 + 0x3000c)) ||
          (*(float *)(param_1 + 0x94) <= *(float *)(iVar4 + 0x30018))) ||
         (*(uint *)(iVar4 + 0x30010) < local_c)) {
        MapWeather_CopySnowFlakes();
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
  }
  return;
}

