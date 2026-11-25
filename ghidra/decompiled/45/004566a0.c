
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 BranchTwiceOrComplementFpu(float param_1,float param_2)

{
  float10 fVar1;
  
  if (param_1 < _DAT_007ffa24) {
    fVar1 = (float10)Log2Second_ThenTwoStFpu(param_1 + param_1,_DAT_007ff9d8 - param_2);
    return fVar1 * (float10)_DAT_00803078;
  }
  fVar1 = (float10)Log2Second_ThenTwoStFpu(_DAT_00801628 - (param_1 + param_1),_DAT_007ff9d8 - param_2);
  return (float10)_DAT_008015b8 - fVar1 * (float10)_DAT_00803078;
}

