
void ArrayRelease_ThreeCe9cThenFreeTagI(void)

{
  ArrayRelease_CallFnN(&DAT_00ce9c40,4,4,RetOnly_418);
  ArrayRelease_CallFnN(&DAT_00ce9c2c,4,5,RetOnly_418);
  ArrayRelease_CallFnN(&DAT_00ce9c14,4,6,RetOnly_418);
  SMem3_FreeField8TagI();
  return;
}

