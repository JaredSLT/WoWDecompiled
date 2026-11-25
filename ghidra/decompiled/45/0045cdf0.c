
short __thiscall FSOUND_ListenerPos_InsideRadius(float *param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  
  FSOUND_ListenerPos_ToWowAxes();
  fVar1 = (0.0 - *param_1) * (0.0 - *param_1) +
          (0.0 - param_1[1]) * (0.0 - param_1[1]) + (0.0 - param_1[2]) * (0.0 - param_1[2]);
  param_2 = param_2 * param_2;
  bVar2 = param_2 < fVar1 | (byte)((ushort)((ushort)(NAN(param_2) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(param_2 == fVar1) << 0xe) >> 8);
  if (param_2 >= fVar1 && (param_2 == fVar1) == 0) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}

