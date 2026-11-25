
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_BeginSmooth(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float local_44 [6];
  float local_2c [2];
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  undefined4 local_8;
  
  iVar4 = (int)param_2;
  if (param_2 != 0.0) {
    local_24 = *(uint *)(param_1 + 0x90);
    param_2 = 0.0;
    if ((local_24 & 0x1000) != 0) {
      param_2 = 8.96831e-44;
    }
    uVar6 = *(uint *)(iVar4 + 4);
    uVar7 = uVar6 & 0x300;
    if (((uVar7 != 0) && ((uVar6 & 1) == 0)) || ((uVar6 & 1) != 0)) {
      param_2 = (float)((uint)param_2 | 0x20);
    }
    uVar3 = uVar6 & 1;
    local_20 = (float)(uVar6 & 0xc0);
    if ((local_20 != 0.0) || ((uVar3 != 0 && (uVar7 != 0)))) {
      param_2 = (float)((uint)param_2 | 0x10);
    }
    if (((uVar6 & 0x1030) != 0) || ((uVar3 != 0 && ((uVar6 & 2) != 0)))) {
      param_2 = (float)((uint)param_2 | 8);
    }
    if ((local_24 & 0x100) != 0) {
      param_2 = (float)((uint)param_2 | 4);
    }
    if (param_3 != 0.0) {
      param_2 = (float)((uint)param_2 | 2);
    }
    if (((((uVar6 & 0x1030) == 0) && (local_20 == 0.0)) && ((uVar3 == 0 || (uVar7 == 0)))) &&
       (((uVar7 == 0 || (uVar3 != 0)) && ((uVar6 & 0xf00000) == 0)))) {
      param_2 = (float)((uint)param_2 | 1);
    }
    *(uint *)(param_1 + 0x90) = local_24 & 0xffffbfff;
    if ((param_2 != 0.0) && (iVar4 = CameraClip_SmoothingAllowed(), iVar4 != 0)) {
      local_8 = thunk_ServerLink_TruncTickOrTsc();
      if (((uint)param_2 & 0x44) == 0) {
        local_10 = *(uint *)(DAT_00be1098 + 0x28);
      }
      else {
        local_10 = *(uint *)(DAT_00be10c4 + 0x28);
      }
      uVar6 = 7;
      do {
        uVar7 = uVar6 - 1;
        if ((int)uVar6 < 1) goto LAB_00510aec;
        uVar6 = uVar7;
      } while (((((uint)param_2 & 1 << ((byte)uVar7 & 0x1f)) == 0) || (2 < local_10)) || (6 < uVar7)
              );
      piVar5 = &DAT_00be0e70 + (local_10 * 7 + uVar7) * 2;
      uVar6 = 0;
      do {
        fVar2 = *(float *)(*piVar5 + 0x24);
        *(float *)((int)local_2c + uVar6) = fVar2;
        if (fVar2 < *(float *)((int)&DAT_00808a14 + uVar6)) {
          *(undefined4 *)((int)local_2c + uVar6) = *(undefined4 *)((int)&DAT_00808a14 + uVar6);
        }
        if (*(float *)((int)&DAT_00808a1c + uVar6) <= *(float *)((int)local_2c + uVar6)) {
          *(float *)((int)local_2c + uVar6) = *(float *)((int)&DAT_00808a1c + uVar6) - _DAT_007ff9d8
          ;
        }
        uVar6 = uVar6 + 4;
        piVar5 = piVar5 + 1;
      } while (uVar6 < 8);
LAB_00510aec:
      param_3 = 4.2039e-45;
      param_2 = 3.36312e-44;
      do {
        param_3 = (float)((int)param_3 + -1);
        uVar6 = (int)param_2 - 8;
        if ((local_10 < 3) && (uVar6 < 0x18)) {
          iVar4 = 2;
          do {
            iVar4 = iVar4 + -1;
            fVar2 = *(float *)(*(int *)(&DAT_00be0fe8 +
                                       (((int)param_3 + local_10 * 3) * 2 + iVar4) * 4) + 0x24);
            pfVar1 = local_44 + (int)param_3 * 2 + iVar4;
            *pfVar1 = fVar2;
            if (iVar4 == 0) {
              *(float *)(&stack0xffffffb4 + (int)param_2) = fVar2 + local_2c[0];
            }
            else if (iVar4 == 1) {
              local_44[(int)param_3 * 2 + 1] = fVar2 * local_2c[1];
            }
            if (*pfVar1 < (float)(&DAT_00808a14)[iVar4]) {
              *pfVar1 = (float)(&DAT_00808a14)[iVar4];
            }
            if ((float)(&DAT_00808a1c)[iVar4] <= *pfVar1) {
              *pfVar1 = (float)(&DAT_00808a1c)[iVar4] - _DAT_007ff9d8;
            }
          } while (0 < iVar4);
        }
        param_2 = (float)uVar6;
      } while (0 < (int)uVar6);
      local_14 = *(float *)(DAT_00be0f44 + 0x24) * _DAT_007ffaac;
      local_18 = *(float *)(DAT_00be0f48 + 0x24) * _DAT_007ffaac;
      local_1c = *(float *)(DAT_00be0fb8 + 0x24) * _DAT_007ffaac;
      local_20 = *(float *)(DAT_00be0fcc + 0x24) * _DAT_007ffaac;
      uVar6 = CameraClip_BeginSmooth_Return0();
      local_24 = uVar6;
      local_c = (float)CameraClip_PitchNeedsSmooth(local_14,local_18);
      local_10 = CameraClip_PitchOffsetNeedsClear();
      param_3 = (float)CameraClip_YawNeedsSmooth(local_1c,local_20);
      param_2 = 0.0;
      if (uVar6 != 0) {
        if (local_44[1] == DAT_007ffd74) {
          *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0xec);
          uVar6 = 0;
          *(undefined4 *)(param_1 + 400) = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfbffffff;
          local_24 = 0;
        }
        else {
          local_24 = *(undefined4 *)(param_1 + 0xb0 + *(int *)(param_1 + 0xac) * 0xc);
          uVar6 = CameraClip_SmoothDistance(local_24,local_44[0],local_44[1],local_8);
          local_24 = uVar6;
          if ((uVar6 != 0) && (DAT_007ffd74 <= *(float *)(param_1 + 0x194))) {
            param_2 = *(float *)(param_1 + 0x194);
          }
        }
      }
      if (local_c != 0.0) {
        if (local_44[3] == DAT_007ffd74) {
          *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0xf4);
          *(undefined4 *)(param_1 + 0x1d8) = 0;
          *(undefined4 *)(param_1 + 0x1dc) = 0;
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfdffffff;
          local_c = 0.0;
        }
        else {
          local_c = *(float *)(param_1 + (*(int *)(param_1 + 0xac) + 0xf) * 0xc);
          if (*(float *)(param_1 + 0xf4) < local_14) {
            local_c = local_14;
          }
          if (local_18 < *(float *)(param_1 + 0xf4)) {
            local_c = local_18;
          }
          local_c = (float)CameraClip_SmoothPitch(local_c,local_44[2],local_44[3],local_8);
          if ((local_c != 0.0) && (param_2 <= *(float *)(param_1 + 0x1dc))) {
            param_2 = *(float *)(param_1 + 0x1dc);
          }
        }
      }
      if (local_10 != 0) {
        if (local_2c[1] == DAT_007ffd74) {
          *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
          *(undefined4 *)(param_1 + 0x1f0) = 0;
          *(undefined4 *)(param_1 + 500) = 0;
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xf7ffffff;
          local_10 = 0;
        }
        else {
          local_10 = CameraClip_SmoothPitchOffset(0,local_2c[0],local_2c[1],local_8);
          if ((local_10 != 0) && (param_2 <= *(float *)(param_1 + 500))) {
            param_2 = *(float *)(param_1 + 500);
          }
        }
      }
      if (param_3 != 0.0) {
        if (local_44[5] == DAT_007ffd74) {
          *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0xf0);
          *(undefined4 *)(param_1 + 0x208) = 0;
          *(undefined4 *)(param_1 + 0x20c) = 0;
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfeffffff;
          param_3 = 0.0;
        }
        else {
          param_3 = *(float *)(param_1 + 0xb8 + *(int *)(param_1 + 0xac) * 0xc);
          if (*(int *)(param_1 + 0xa4) < 1) {
            if (*(float *)(param_1 + 0xf0) < local_1c) {
              param_3 = local_1c;
            }
            if (local_20 < *(float *)(param_1 + 0xf0)) {
              param_3 = local_20;
            }
          }
          else {
            piVar5 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x88),
                                           *(undefined4 *)(param_1 + 0x8c),0xd87);
            if ((piVar5 == (int *)0x0) || ((*(uint *)(piVar5[2] + 8) >> 3 & 1) == 0)) {
              fVar8 = (float10)(**(code **)(*piVar5 + 0x18))();
            }
            else if ((*(uint *)(param_1 + 0x90) & 0x100) == 0) {
              Unit_C_SmoothFacing();
              fVar8 = (float10)(float)piVar5[0x326];
            }
            else {
              fVar8 = (float10)Unit_C_GetHeldFacing();
            }
            fVar8 = (float10)crt_cintrindisp2_BiasIfUnderGlobal((float)(fVar8 + (float10)param_3));
            param_3 = (float)fVar8;
            uVar6 = local_24;
          }
          param_3 = (float)CameraClip_SmoothYaw(param_3,local_44[4],local_44[5],local_8);
          if ((param_3 != 0.0) && (param_2 <= *(float *)(param_1 + 0x20c))) {
            param_2 = *(float *)(param_1 + 0x20c);
          }
        }
      }
      if (param_2 < *(float *)(DAT_00be105c + 0x24)) {
        param_2 = *(float *)(DAT_00be105c + 0x24);
      }
      if (*(float *)(DAT_00be1038 + 0x24) < param_2) {
        param_2 = *(float *)(DAT_00be1038 + 0x24);
      }
      if (uVar6 != 0) {
        *(float *)(param_1 + 0x194) = param_2;
      }
      if (param_3 != 0.0) {
        *(float *)(param_1 + 0x20c) = param_2;
      }
      if (local_c != 0.0) {
        *(float *)(param_1 + 0x1dc) = param_2;
      }
      if (local_10 != 0) {
        *(float *)(param_1 + 500) = param_2;
      }
    }
  }
  return;
}

