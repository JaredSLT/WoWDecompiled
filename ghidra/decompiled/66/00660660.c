
void __fastcall SComp_AdvanceAligned(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_2 * param_3;
  if ((uVar1 & 3) != 0) {
    uVar1 = uVar1 + (4 - (uVar1 & 3));
  }
  if (uVar1 < (uint)((param_1[2] + param_1[1]) - *param_1)) {
    *param_1 = uVar1 + *param_1;
    return;
  }
  SMem3_AllocThenZeroIfFlag8(uVar1,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x431,0);
  return;
}

