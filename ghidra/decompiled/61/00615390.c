
void InitThenAtexit_Inc_c2a3c4_RetOnOne(void)

{
  Inc_c2a3c4_RetOnOne();
  RegisterAtexit_Dec_c2a3c4_RetOnZero();
  return;
}

