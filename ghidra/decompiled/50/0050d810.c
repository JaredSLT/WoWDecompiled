
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall CameraClip_StepFacing(int param_1,float param_2,int param_3)

{
  float fVar1;
  byte bVar2;
  float10 fVar3;
  
  if ((*(int *)(DAT_00be1074 + 0x28) == 0) || (param_3 == 0)) {
    fVar3 = (float10)param_2;
  }
  else {
    fVar3 = (float10)param_2 - (float10)*(float *)(param_1 + 0x184);
    if (fVar3 <= (float10)DAT_0080891c) {
      if (fVar3 < -(float10)DAT_0080891c) {
        fVar3 = fVar3 + (float10)_DAT_0080295c;
      }
    }
    else {
      fVar3 = fVar3 - (float10)_DAT_0080295c;
    }
    fVar1 = (float)fVar3;
    if (ABS(fVar1) <= _DAT_00808a2c) {
      if (ABS(fVar1) <= _DAT_00808a28) {
        return (float10)param_2;
      }
      bVar2 = fVar1 < DAT_007ffd74 |
              (byte)((ushort)((ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10) >> 8);
      fVar1 = _DAT_00808a28;
    }
    else {
      bVar2 = fVar1 < DAT_007ffd74 |
              (byte)((ushort)((ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10) >> 8);
      fVar1 = _DAT_00808a2c;
    }
    fVar3 = (float10)fVar1;
    if ((POPCOUNT(bVar2) & 1U) != 0) {
      fVar3 = -fVar3;
    }
    fVar3 = fVar3 + (float10)*(float *)(param_1 + 0x184);
    if (fVar3 < (float10)DAT_007ffd74) {
      return fVar3 + (float10)_DAT_0080295c;
    }
    if ((float10)_DAT_0080295c < fVar3) {
      return fVar3 - (float10)_DAT_0080295c;
    }
  }
  return fVar3;
}

