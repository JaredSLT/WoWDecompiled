
ushort __fastcall PointVsRayCone_Field8_DAT_007ffd74(float *param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  
  fVar1 = *param_1 - *param_2;
  fVar5 = param_1[1] - param_2[1];
  fVar4 = param_1[2] - param_2[2];
  fVar3 = fVar1 * param_2[4] + fVar5 * param_2[5] + fVar4 * param_2[6];
  fVar1 = param_2[8] * param_2[8] * (fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4);
  bVar2 = fVar1 < fVar3 * fVar3 != (fVar1 == fVar3 * fVar3);
  fVar1 = param_2[7];
  if (fVar1 == DAT_007ffd74) {
    return CONCAT11(fVar1 < DAT_007ffd74 |
                    (byte)((ushort)((ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == DAT_007ffd74) << 0xe) >> 8),bVar2);
  }
  fVar1 = param_2[7];
  uVar6 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
          (ushort)(fVar3 == fVar1) << 0xe;
  if ((fVar3 < fVar1 != (fVar3 == fVar1)) && (bVar2)) {
    return CONCAT11((char)(uVar6 >> 8),1);
  }
  return uVar6;
}

