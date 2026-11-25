
void __thiscall BoundsMinMax_from_field_0x1c_indices(int param_1,float *param_2,int param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  uint local_c;
  
  pfVar6 = param_2;
  pfVar1 = param_2 + 3;
  *pfVar1 = -3.4028235e+38;
  param_2[4] = -3.4028235e+38;
  param_2[5] = -3.4028235e+38;
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  local_c = 0;
  if (param_4 != 0) {
    do {
      iVar7 = (uint)*(ushort *)(param_3 + local_c * 2) * 6;
      param_2 = (float *)0x3;
      do {
        pfVar2 = (float *)(*(int *)(param_1 + 0x1c) +
                          (uint)*(ushort *)(iVar7 + *(int *)(param_1 + 0x14)) * 0xc);
        if (pfVar2[2] <= pfVar6[2]) {
          fVar3 = pfVar2[2];
        }
        else {
          fVar3 = pfVar6[2];
        }
        if (pfVar2[1] <= pfVar6[1]) {
          fVar4 = pfVar2[1];
        }
        else {
          fVar4 = pfVar6[1];
        }
        if (*pfVar2 <= *pfVar6) {
          fVar5 = *pfVar2;
        }
        else {
          fVar5 = *pfVar6;
        }
        *pfVar6 = fVar5;
        pfVar6[1] = fVar4;
        pfVar6[2] = fVar3;
        if (pfVar6[5] <= pfVar2[2]) {
          fVar3 = pfVar2[2];
        }
        else {
          fVar3 = pfVar6[5];
        }
        if (pfVar6[4] <= pfVar2[1]) {
          fVar4 = pfVar2[1];
        }
        else {
          fVar4 = pfVar6[4];
        }
        if (*pfVar1 <= *pfVar2) {
          fVar5 = *pfVar2;
        }
        else {
          fVar5 = *pfVar1;
        }
        *pfVar1 = fVar5;
        pfVar6[4] = fVar4;
        iVar7 = iVar7 + 2;
        param_2 = (float *)((int)param_2 + -1);
        pfVar6[5] = fVar3;
      } while (param_2 != (float *)0x0);
      local_c = local_c + 1;
    } while (local_c < param_4);
  }
  return;
}

