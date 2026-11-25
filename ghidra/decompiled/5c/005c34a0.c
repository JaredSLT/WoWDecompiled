
void CGxFont_WriteMissingFaceEach(void)

{
  uint uVar1;
  
  if (((DAT_00c2b97c & 1) != 0) || (uVar1 = DAT_00c2b97c, DAT_00c2b97c == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    CGxFont_WriteMissingFaceTga();
  }
  return;
}

