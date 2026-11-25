
void CGxDevice_VtableBcDrainTwoCounts(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00ca82e8 != 0) {
    do {
      CGxDevice_VtableBcIfPtr();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ca82e8);
  }
  uVar1 = 0;
  DAT_00ca82e8 = 0;
  if (DAT_00cac3b8 != 0) {
    do {
      CGxDevice_VtableBcIfPtr();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00cac3b8);
  }
  DAT_00cac3b8 = 0;
  return;
}

