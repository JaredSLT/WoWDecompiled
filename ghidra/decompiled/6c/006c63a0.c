
void CopperSilverGold_InitScales(void)

{
  int *piVar1;
  
  DAT_00ce86c4 = 1;
  piVar1 = &DAT_00ce86c8;
  do {
    *piVar1 = piVar1[-1] * 100;
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xce86d0);
  DAT_00ce86d0 = 1;
  return;
}

