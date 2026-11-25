
uint Return1WhenLenSqInsideParam7(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_3 * param_3 + param_2 * param_2 + param_1 * param_1;
  param_1 = param_1 * param_4;
  dVar2 = -(param_3 * param_6 + param_2 * param_5);
  if (dVar1 < param_7) {
    return CONCAT31((uint3)(byte)(dVar1 < param_7 |
                                  (byte)((ushort)((ushort)(NAN(dVar1) || NAN(param_7)) << 10) >> 8)
                                 | (byte)((ushort)((ushort)(dVar1 == param_7) << 0xe) >> 8)),1);
  }
  if (param_1 >= dVar2 && (param_1 == dVar2) == 0) {
    return (uint)(ushort)((ushort)(param_1 < dVar2) << 8 |
                          (ushort)(NAN(param_1) || NAN(dVar2)) << 10 |
                         (ushort)(param_1 == dVar2) << 0xe);
  }
  if (dVar1 - (dVar2 - param_1) * (dVar2 - param_1) < param_7) {
    return 1;
  }
  return 0;
}

