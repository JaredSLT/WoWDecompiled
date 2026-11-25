
void StaticInit_CRndSeed_SetSeedZero(void)

{
  CRndSeed_SetSeedZero();
  RegisterAtexit_CRndSeed_EmptyTeardown();
  return;
}

