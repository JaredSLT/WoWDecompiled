
void switchD_00680ae7::caseD_680b6f(void)

{
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined1 *)(DAT_00c63180 + 0xfa14) = 0;
  DAT_00c7f288 = *(undefined4 *)(unaff_EBP + -4);
  if (unaff_ESI != 0) {
    Light_RefreshTableThenSkyStep();
  }
  DAT_00c8117c = 0;
  DAT_00c81b70 = 0;
  return;
}

