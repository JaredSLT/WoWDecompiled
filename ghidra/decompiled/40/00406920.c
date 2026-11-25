
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: progress_fraction is this address */

void progress_fraction(void)

{
  float fVar1;
  float fVar2;
  
  _DAT_00882be4 = 0.0;
  fVar1 = _DAT_007ffd7c;
  fVar2 = _DAT_007ffd78;
  if (_DAT_00882894 != DAT_007ffd74) {
    _DAT_00882be4 = _DAT_00882894 * _DAT_007ffa24;
    fVar1 = _DAT_007ffd70;
    fVar2 = _DAT_007ffd6c;
  }
  _DAT_00882be4 = _DAT_00882df4 * fVar2 + _DAT_00882bd0 * fVar1 + _DAT_00882be4;
  if (_DAT_00882be4 < DAT_007ffd74) {
    _DAT_00882be4 = 0.0;
    return;
  }
  if (_DAT_007ff9d8 <= _DAT_00882be4) {
    _DAT_00882be4 = 1.0;
  }
  else if (_DAT_00882be4 < DAT_007ffd74) {
    _DAT_00882be4 = 0.0;
    return;
  }
  return;
}

