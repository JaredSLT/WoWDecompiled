
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Trunc_ValueNoise1D(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  
  uVar1 = TheTruncateItCalls();
  if (extraout_ST0 < -extraout_ST0) {
    uVar1 = uVar1 - 1;
  }
  fVar4 = extraout_ST0 - (float10)(int)uVar1;
  uVar2 = (uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 0x15 | uVar1 << 0xb) ^ uVar1;
  uVar2 = (*(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (uVar2 & 0x3f) * 4);
  uVar1 = uVar1 + 1;
  uVar1 = uVar1 ^ (uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 0x15 | uVar1 * 0x800);
  fVar5 = fVar4 * fVar4;
  uVar1 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
  uVar3 = uVar2 >> 10 & 0x3fffc0;
  fVar4 = (((float10)(float)(uVar3 + 0x40400000) - (float10)_DAT_0080297c) +
          ((float10)(float)(((uVar1 & 0xffff) + 0x800000) * 0x80) - (float10)_DAT_0080297c) *
          (fVar5 * fVar4 - fVar5) +
          ((float10)(float)(((uVar1 >> 10 & 0x3fffc0) - uVar3) + 0x40400000) -
          (float10)_DAT_0080297c) * ((float10)_DAT_0080297c - (fVar4 + fVar4)) * fVar5 +
          ((float10)(float)(((uVar2 & 0xffff) + 0x800000) * 0x80) - (float10)_DAT_0080297c) *
          ((fVar4 - (float10)_DAT_00801628) * fVar5 + fVar4)) * (float10)_DAT_008012cc +
          (float10)_DAT_00802978;
  return fVar4 * fVar4 * ((float10)_DAT_0080297c - (fVar4 + fVar4));
}

