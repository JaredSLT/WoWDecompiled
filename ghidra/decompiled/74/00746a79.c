
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_LogQuotient_OrOne_Code8(void)

{
  char extraout_CL;
  char unaff_BL;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_008763d0 < fVar1) << 8 | (ushort)(NAN(_DAT_008763d0) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_008763d0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    F2xm1_OrRatio_FscaleOnePlus_UnlessDL40();
    if (unaff_BL != '\0') {
      fVar1 = extraout_ST1;
      RatioST0_AddST1_OrPlusTwoIfBH0();
      fVar2 = (float10)RatioST0_OrNegOnePlus_BH();
      return (extraout_ST1_00 - fVar2) / fVar1;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 8;
  fVar1 = (float10)Code_ddd8ddd8();
  if (extraout_CL != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

