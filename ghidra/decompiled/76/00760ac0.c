
void SoftF32_FromSintTwiceThenEqualOrMul(void)

{
  undefined4 uVar1;
  
  uVar1 = SoftF32_FromSint();
  SoftF32_FromSint(uVar1);
  SoftF32_DivViaMantissaTable_OrOne(uVar1);
  return;
}

