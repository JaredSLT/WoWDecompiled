
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall
StoreOrderedFltRoots_80306c(float *param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3 * param_5 * _DAT_0080306c;
  fVar2 = param_4 * param_4;
  if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
    return (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                         (ushort)(fVar2 == fVar1) << 0xe);
  }
  if (param_4 <= DAT_007ffd74) {
    param_4 = param_4 - SQRT(fVar2 - fVar1);
  }
  else {
    param_4 = SQRT(fVar2 - fVar1) + param_4;
  }
  param_4 = param_4 * _DAT_00803068;
  fVar1 = _DAT_007ff9d8 / (param_3 * param_4);
  param_4 = fVar1 * param_4 * param_4;
  param_5 = fVar1 * param_3 * param_5;
  if (param_4 < param_5) {
    *param_1 = param_4;
    *param_2 = param_5;
    return CONCAT31((int3)((uint)param_5 >> 8),1);
  }
  *param_2 = param_4;
  *param_1 = param_5;
  return CONCAT31((uint3)(byte)(param_4 < param_5 |
                                (byte)((ushort)((ushort)(NAN(param_4) || NAN(param_5)) << 10) >> 8)
                               | (byte)((ushort)((ushort)(param_4 == param_5) << 0xe) >> 8)),1);
}

