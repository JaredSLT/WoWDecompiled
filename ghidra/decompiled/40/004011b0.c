
void CRndSeed_Init_AtexitEmpty(void)

{
  thunk_CRndSeed_SetSeed();
  Atexit_EmptyAfterCRndSeed();
  return;
}

