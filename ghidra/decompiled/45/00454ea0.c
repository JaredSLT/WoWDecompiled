
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall
StoreOrderedDblRoots_8029b8(double *param_1,double *param_2,double param_3,double param_4,double param_5)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_3 * param_5 * _DAT_008029b8;
  dVar2 = param_4 * param_4;
  if (dVar2 < dVar1 || (dVar2 == dVar1) != 0) {
    return (uint)(ushort)((ushort)(dVar2 < dVar1) << 8 | (ushort)(NAN(dVar2) || NAN(dVar1)) << 10 |
                         (ushort)(dVar2 == dVar1) << 0xe);
  }
  if (param_4 <= _DAT_00802970) {
    param_4 = param_4 - SQRT(dVar2 - dVar1);
  }
  else {
    param_4 = SQRT(dVar2 - dVar1) + param_4;
  }
  param_4 = param_4 * _DAT_00803060;
  dVar1 = _DAT_008015b8 / (param_3 * param_4);
  param_4 = dVar1 * param_4 * param_4;
  param_5 = dVar1 * param_3 * param_5;
  if (param_4 < param_5) {
    *param_1 = param_4;
    *param_2 = param_5;
    return CONCAT31((int3)((ulonglong)param_5 >> 8),1);
  }
  *param_2 = param_4;
  *param_1 = param_5;
  return CONCAT31((int3)((ulonglong)param_5 >> 0x28),1);
}

