
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Camera_SixPlaneContainsBox(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int local_c [2];
  
  local_c[0] = param_2 + 0xc;
  iVar2 = 0;
  local_c[1] = param_2;
  pfVar1 = (float *)(param_1 + 4);
  do {
    if (*(float *)(local_c[-((int)*pfVar1 >> 0x1f)] + 4) * *pfVar1 +
        *(float *)(local_c[-((int)pfVar1[1] >> 0x1f)] + 8) * pfVar1[1] +
        *(float *)local_c[-((int)pfVar1[-1] >> 0x1f)] * pfVar1[-1] + pfVar1[2] < _DAT_008101b4) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (iVar2 < 6);
  return 3;
}

