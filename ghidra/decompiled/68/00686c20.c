
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Collide_PointSixPlaneBits(int param_1,float *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  
  *param_3 = 0;
  uVar1 = 0;
  pfVar2 = (float *)(param_1 + 4);
  do {
    if (*pfVar2 * param_2[1] + pfVar2[1] * param_2[2] + pfVar2[-1] * *param_2 + pfVar2[2] <
        _DAT_008101b4) {
      *param_3 = *param_3 | 1 << ((byte)uVar1 & 0x1f);
    }
    uVar1 = uVar1 + 1;
    pfVar2 = pfVar2 + 4;
  } while (uVar1 < 6);
  return;
}

