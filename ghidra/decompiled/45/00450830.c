
void CRndSeed_XorSpanFromMixLen(void)

{
  undefined4 uVar1;
  
  uVar1 = CRndSeed_MixStringLen();
  CRndSeed_XorAlignedSpan(uVar1);
  return;
}

