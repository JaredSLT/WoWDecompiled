
uint __fastcall LCDText_SelectMicrosoftSansSerif(int *param_1)

{
  if (param_1[0x4d] == 0) {
    (**(code **)(*param_1 + 0x70))(s_Microsoft_Sans_Serif_00874524);
    if (param_1[0x4d] == 0) goto LAB_0072f47a;
  }
  (**(code **)(*param_1 + 0x74))(1);
LAB_0072f47a:
  return (param_1[0x4d] != 0) - 1 & 0x8007000e;
}

