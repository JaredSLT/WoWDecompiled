
void CRndSeed_SetSeedFromMixLen(void)

{
  undefined4 uVar1;
  
  uVar1 = CRndSeed_MixStringLen();
  CRndSeed__SetSeed(uVar1);
  return;
}

