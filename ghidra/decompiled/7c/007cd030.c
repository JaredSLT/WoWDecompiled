
uint __fastcall FT_MulDivRoundSat(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined1 local_c [8];
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == param_3) {
    return param_1;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  param_1 = param_1 ^ param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  param_1 = param_1 ^ param_3;
  if ((int)param_3 < 0) {
    param_3 = -param_3;
  }
  if ((((int)uVar1 < 0xb505) && ((int)param_2 < 0xb505)) && ((int)param_3 < 0x2afe0)) {
    if (0 < (int)param_3) {
      param_3 = (int)(uVar1 * param_2 + ((int)param_3 >> 1)) / (int)param_3;
      goto LAB_007cd0cf;
    }
  }
  else if (0 < (int)param_3) {
    Int64_MulSigned(local_c);
    Int64_AddCarry(local_c);
    param_3 = Int64_DivSignedSat();
    goto LAB_007cd0cf;
  }
  param_3 = 0x7fffffff;
LAB_007cd0cf:
  if ((int)param_1 < 0) {
    param_3 = -param_3;
  }
  return param_3;
}

