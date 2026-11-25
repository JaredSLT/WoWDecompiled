
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Gaussian_TakeSpareOrBoxSample(void)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined8 local_c;
  
  if (_DAT_00b05d78 != _DAT_00802970) {
    fVar6 = (float10)_DAT_00b05d78;
    _DAT_00b05d78 = 0.0;
    return fVar6;
  }
  uVar2 = CRandom__uint32();
  uVar3 = CRandom__uint32();
  uVar4 = CRandom__uint32();
  uVar5 = CRandom__uint32();
  local_c = (double)(CONCAT44(uVar4,uVar5) & 0xfffffffffffff | 0x3ff0000000000000);
  dVar1 = (local_c - _DAT_008015b8) * _DAT_00802968;
  fVar6 = (float10)log2(_DAT_00802940 -
                        (double)(CONCAT44(uVar2,uVar3) & 0xfffffffffffff | 0x3ff0000000000000));
  fVar7 = (float10)fsin((float10)dVar1);
  _DAT_00b05d78 = (double)(fVar7 * SQRT(fVar6 * (float10)_DAT_00802960));
  fVar7 = (float10)fcos((float10)dVar1);
  return fVar7 * SQRT(fVar6 * (float10)_DAT_00802960);
}

