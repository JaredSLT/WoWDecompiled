
void CEffect_DrainC4dee4AndC4dec8(void)

{
  while (DAT_00c4dee4 != 0) {
    CEffect_DecRefAt84();
  }
  DAT_00c4dee4 = 0;
  while (DAT_00c4dec8 != 0) {
    CEffect_DecRefAt84();
  }
  return;
}

