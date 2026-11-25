
void InitThenAtexit_thunk_SoftF32_FromSint(void)

{
  thunk_SoftF32_FromSint();
  RegisterAtexit_After_thunk_SoftF32_FromSint();
  return;
}

