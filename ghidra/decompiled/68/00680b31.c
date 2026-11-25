
void RandomQuadFill_StoreFa18_3de38e39(void)

{
  int in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  
  if ((in_EAX != DAT_00c7f288) && ((DAT_00c7b2a4 & 0x2000000) != 0)) {
    RandomQuadFill_CountFA00(in_EAX);
    StoreParam_AtThis_Fa18(0x3de38e39);
    *(undefined1 *)(DAT_00c63180 + 0xfa14) = 1;
    in_EAX = *(int *)(unaff_EBP + -4);
  }
  DAT_00c7f288 = in_EAX;
  if (unaff_ESI != 0) {
    Light_RefreshTableThenSkyStep();
  }
  DAT_00c8117c = 0;
  DAT_00c81b70 = 0;
  return;
}

