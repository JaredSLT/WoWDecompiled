
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: log2 is this address */

float10 log2(undefined4 param_1,uint param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = param_2 >> 0xb & 0x1f8;
  fVar2 = (float10)(double)(CONCAT44(param_2,param_1) & 0xfffffffffffff | 0x3ff0000000000000) *
          (float10)*(double *)(&DAT_00802be0 + uVar1) - (float10)_DAT_008015b8;
  if ((double)CONCAT44(param_2,param_1) <= _DAT_00802ff0) {
    return -(float10)_DAT_00875e90;
  }
  return (float10)(int)((param_2 >> 0x14 & 0x7ff) - 0x3ff) +
         (float10)*(double *)(&DAT_00802de0 + uVar1) +
         (((float10)_DAT_00802ff8 - fVar2 * (float10)_DAT_00803000) +
         (((float10)_DAT_00803008 - fVar2 * (float10)_DAT_00803010) +
         ((float10)_DAT_00803018 - fVar2 * (float10)_DAT_00803020) * fVar2 * fVar2) * fVar2 * fVar2)
         * fVar2;
}

