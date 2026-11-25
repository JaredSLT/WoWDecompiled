
void InitThenAtexit_SoftF32_FromSint_TwiceThenCompare(void)

{
  SoftF32_FromSint_TwiceThenCompare();
  RegisterAtexit_After_SoftF32_FromSint_TwiceThenCompare();
  return;
}

