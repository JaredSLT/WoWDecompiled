
uint * __fastcall SoftF32_Frac_ClearMantissaThenSub(uint *param_1,uint *param_2)

{
  int iVar1;
  uint local_8;
  
  local_8 = *param_2;
  iVar1 = (local_8 >> 0x17 & 0xff) - 0x7f;
  if (iVar1 < 0) {
    *param_1 = local_8;
    return param_1;
  }
  if (iVar1 < 0x17) {
    local_8 = -0x80000000 >> ((char)(local_8 >> 0x17) + 0x89U & 0x1f) & local_8;
    SoftF32_SubNegateSecondIntoOut(&local_8);
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

