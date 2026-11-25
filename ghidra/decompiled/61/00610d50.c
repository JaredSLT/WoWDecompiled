
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short __fastcall Unit_C_PointsInsideTol(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  
  fVar1 = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
          (*param_1 - *param_2) * (*param_1 - *param_2);
  fVar2 = _DAT_0080c4dc * _DAT_0080c4dc;
  bVar3 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
  if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) {
    return CONCAT11(bVar3,1);
  }
  return (ushort)bVar3 << 8;
}

