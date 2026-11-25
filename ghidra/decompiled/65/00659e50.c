
void StaticCtor_SetBits_cf78b1_cf78b2_AtexitEmpty(void)

{
  if ((DAT_00cf78b1 & 1) == 0) {
    DAT_00cf78b1 = DAT_00cf78b1 | 1;
  }
  Atexit_RegisterEmpty_cf78b1();
  if ((DAT_00cf78b2 & 1) == 0) {
    DAT_00cf78b2 = DAT_00cf78b2 | 1;
  }
  Atexit_RegisterEmpty_cf78b2();
  return;
}

