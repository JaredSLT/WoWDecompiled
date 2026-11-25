
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: orientation_renormalize is this address */

void orientation_renormalize(void)

{
  float fVar1;
  float fVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  Collide_CopyTwoBlocksIfFlag90(&DAT_00cea9e0);
  local_c = DAT_00ceaa28 * DAT_00ceaa28;
  local_8 = DAT_00ceaa24 * DAT_00ceaa24;
  local_10 = DAT_00ceaa20 * DAT_00ceaa20;
  fVar1 = local_8 + local_c + local_10;
  if (_DAT_008029d4 <= ABS(fVar1 - _DAT_007ff9d8)) {
    fVar1 = _DAT_007ff9d8 / SQRT(fVar1);
    fVar2 = fVar1 / SQRT(local_8 + local_c + local_10);
    DAT_00ceaa20 = DAT_00ceaa20 * fVar2;
    DAT_00ceaa24 = DAT_00ceaa24 * fVar2;
    DAT_00ceaa28 = DAT_00ceaa28 * fVar2;
    fVar2 = fVar1 / SQRT(_DAT_00ceaa38 * _DAT_00ceaa38 +
                         _DAT_00ceaa34 * _DAT_00ceaa34 + _DAT_00ceaa30 * _DAT_00ceaa30);
    _DAT_00ceaa30 = _DAT_00ceaa30 * fVar2;
    _DAT_00ceaa34 = _DAT_00ceaa34 * fVar2;
    _DAT_00ceaa38 = _DAT_00ceaa38 * fVar2;
    fVar1 = fVar1 / SQRT(_DAT_00ceaa48 * _DAT_00ceaa48 +
                         _DAT_00ceaa44 * _DAT_00ceaa44 + _DAT_00ceaa40 * _DAT_00ceaa40);
    _DAT_00ceaa40 = _DAT_00ceaa40 * fVar1;
    _DAT_00ceaa44 = _DAT_00ceaa44 * fVar1;
    _DAT_00ceaa48 = _DAT_00ceaa48 * fVar1;
  }
  _DAT_00ceaa50 = 0;
  _DAT_00ceaa54 = 0;
  _DAT_00ceaa58 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(_DAT_0086f6b4 * _DAT_007ffaac,&local_1c,1);
  return;
}

