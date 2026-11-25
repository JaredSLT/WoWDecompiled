
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Particle_UnitQuatRandomVelChild(int *param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  (**(code **)(*param_1 + 8))(param_2,param_3,param_4);
  local_38[0] = *param_4;
  local_38[1] = param_4[1];
  local_38[2] = param_4[2];
  local_38[3] = param_4[4];
  local_28 = param_4[5];
  local_24 = param_4[6];
  local_20 = param_4[8];
  local_1c = param_4[9];
  local_18 = param_4[10];
  fVar1 = local_38[0] * local_38[0] + local_38[1] * local_38[1] + local_38[2] * local_38[2];
  if (_DAT_008029d4 <= ABS(fVar1 - _DAT_007ff9d8)) {
    pfVar2 = (float *)Mat3_ScaleNineFloats(_DAT_007ff9d8 / SQRT(fVar1));
    pfVar7 = local_38;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar7 = pfVar7 + 1;
    }
  }
  pfVar2 = (float *)(param_2 + 0x20);
  Quat_FromMat3Transpose(local_38);
  fVar1 = *(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x2c) +
          *(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28) +
          *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24) + *pfVar2 * *pfVar2;
  if (_DAT_008029d4 <= ABS(fVar1 - _DAT_007ff9d8)) {
    fVar1 = _DAT_007ff9d8 / SQRT(fVar1);
    *pfVar2 = fVar1 * *pfVar2;
    *(float *)(param_2 + 0x24) = fVar1 * *(float *)(param_2 + 0x24);
    *(float *)(param_2 + 0x28) = fVar1 * *(float *)(param_2 + 0x28);
    *(float *)(param_2 + 0x2c) = fVar1 * *(float *)(param_2 + 0x2c);
  }
  uVar3 = CRandom__uint32();
  local_8 = (float)(uVar3 & 0x7fffff | 0x3f800000);
  uVar3 = CRandom__uint32();
  uVar4 = CRandom__uint32();
  pfVar2 = (float *)(param_2 + 0x30);
  local_14 = ((float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * (float)param_1[0x73] +
             (float)param_1[0x72];
  local_10 = (((float)(uVar3 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) + _DAT_007ff9d8) *
             (float)param_1[0x75];
  local_c = ((local_8 - _DAT_007ff9d8) + _DAT_007ff9d8) * (float)param_1[0x77];
  *pfVar2 = local_14;
  *(float *)(param_2 + 0x34) = local_10;
  *(float *)(param_2 + 0x38) = local_c;
  if ((char)((uint)param_1[0x6b] >> 8) < '\0') {
    uVar3 = CRandom__uint32();
    param_3 = 1.0;
    if ((uVar3 & 1) == 0) {
      param_3 = -1.0;
    }
    uVar3 = CRandom__uint32();
    param_4 = (float *)0x3f800000;
    if ((uVar3 & 1) == 0) {
      param_4 = (float *)0xbf800000;
    }
    uVar3 = CRandom__uint32();
    fVar1 = _DAT_008030a0;
    if ((uVar3 & 1) != 0) {
      fVar1 = _DAT_007ff9d8;
    }
    *pfVar2 = fVar1 * *pfVar2;
    *(float *)(param_2 + 0x34) = (float)param_4 * *(float *)(param_2 + 0x34);
    *(float *)(param_2 + 0x38) = param_3 * *(float *)(param_2 + 0x38);
  }
  if (*(int *)(param_2 + 0x3c) == 0) {
    uVar5 = M2Scene_CreateChild(param_1[0x24],0);
    *(undefined4 *)(param_2 + 0x3c) = uVar5;
  }
  return;
}

