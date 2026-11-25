
void InitThenAtexit_CRndSeed_SetSeedArgZero(void)

{
  CRndSeed_SetSeedArgZero();
  RegisterAtexit_AfterCRndSeed_SetSeedArgZero();
  return;
}

