
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The f32 Gaussian */

float10 TheF32Gaussian(void)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (_DAT_00b05d74 != DAT_007ffd74) {
    fVar3 = (float10)_DAT_00b05d74;
    _DAT_00b05d74 = 0.0;
    return fVar3;
  }
  uVar1 = CRandom__uint32();
  uVar2 = CRandom__uint32();
  fVar4 = (float10)(((float)(uVar2 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * _DAT_0080295c);
  fVar3 = (float10)fcos(fVar4);
  fVar4 = (float10)fsin(fVar4);
  fVar5 = (float10)log2((double)(_DAT_00801628 - (float)(uVar1 & 0x7fffff | 0x3f800000)));
  _DAT_00b05d74 = (float)((float10)(float)fVar4 * SQRT(fVar5 * (float10)_DAT_00802958));
  return SQRT(fVar5 * (float10)_DAT_00802958) * (float10)(float)fVar3;
}

