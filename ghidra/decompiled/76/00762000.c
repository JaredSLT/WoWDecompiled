
int * __fastcall SoftF32_SignSplitReduceBelow1_AddIfNeg(int *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint local_c [2];
  
  local_c[0] = *param_2 & 0x7fffffff;
  local_c[1] = 0;
  if (local_c[0] < 0x3f7e8001) {
    local_c[0] = *param_2 + 0xf000000;
    FormatFloatFixedOrInf_TruncFloatBits();
    puVar2 = (uint *)SoftF32_FromSint();
    *param_1 = *puVar2 - (-(uint)((*puVar2 & 0x7f800000) != 0) & 0xe800000);
    return param_1;
  }
  if (0x3f800000 < local_c[0]) {
    local_c[0] = 0x3f800000;
  }
  local_c[0] = 0x3f800000 - local_c[0];
  iVar1 = 0x1f;
  if (local_c[0] != 0) {
    for (; local_c[0] >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  puVar2 = (uint *)SoftF32_FromSint();
  local_c[0] = *puVar2 - (-(uint)((*puVar2 & 0x7f800000) != 0) & 0x11000000);
  if ((int)*param_2 < 0) {
    piVar3 = (int *)SoftF32_AddPacked(local_c);
    *param_1 = *piVar3;
    return param_1;
  }
  piVar3 = (int *)SoftF32_SubNegateSecondIntoOut(local_c);
  *param_1 = *piVar3;
  return param_1;
}

