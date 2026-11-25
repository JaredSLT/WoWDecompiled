
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall SixFloat4_At4_Return0_IfBelow_8101b4(int param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  
  uVar2 = 0;
  pfVar1 = (float *)(param_1 + 4);
  do {
    if (param_2[1] * *pfVar1 + pfVar1[1] * param_2[2] + pfVar1[-1] * *param_2 + pfVar1[2] <
        _DAT_008101b4) {
      return 0;
    }
    uVar2 = uVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (uVar2 < 6);
  return 3;
}

