
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_StoreMulFloat_5_cea610_And_3_cea60c(void)

{
  float10 fVar1;
  
  fVar1 = (float10)MulFloat_DAT_00807a40(0x40a00000);
  _DAT_00cea610 = (float)fVar1;
  fVar1 = (float10)MulFloat_DAT_00807a40(0x40400000);
  _DAT_00cea60c = (float)fVar1;
  return;
}

