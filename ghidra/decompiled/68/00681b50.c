
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall HorizonFan_RaisePolyline(int param_1,int *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  
  pfVar11 = param_4;
  if (((((byte)DAT_00c7b2a4 & 0x20) != 0) && (_DAT_008101ac <= DAT_00c7cff4)) &&
     (DAT_00c7cff4 <= _DAT_00804588)) {
    if (0 < (int)param_3) {
      param_4 = (float *)param_3;
      pfVar10 = (float *)&DAT_00c7ccc0;
      do {
        iVar6 = param_1 + *param_2 * 0xc;
        fVar1 = *(float *)(iVar6 + 4);
        fVar2 = pfVar11[1];
        fVar3 = *(float *)(iVar6 + 8);
        fVar4 = pfVar11[2];
        *pfVar10 = *pfVar11 + *(float *)(param_1 + *param_2 * 0xc);
        pfVar10[1] = fVar1 + fVar2;
        pfVar10[2] = fVar3 + fVar4;
        pfVar5 = (float *)TransformOfAPoint(&DAT_00c7b700);
        fVar1 = _DAT_007ff9d8;
        *pfVar10 = *pfVar5;
        pfVar10[1] = pfVar5[1];
        pfVar10[2] = pfVar5[2];
        param_2 = param_2 + 1;
        param_4 = (float *)((int)param_4 + -1);
        *pfVar10 = (fVar1 / pfVar10[2]) * *pfVar10;
        pfVar10[1] = (fVar1 / pfVar10[2]) * pfVar10[1];
        pfVar10 = pfVar10 + 3;
      } while (param_4 != (float *)0x0);
    }
    iVar6 = (int)param_3 + -1;
    if (0 < iVar6) {
      pfVar11 = (float *)&DAT_00c7ccd0;
      do {
        if ((_DAT_00810180 <= pfVar11[-2]) && (_DAT_00810180 <= pfVar11[1])) {
          if (*pfVar11 <= pfVar11[-3]) {
            param_3 = *pfVar11;
          }
          else {
            param_3 = pfVar11[-3];
          }
          iVar7 = (int)ROUND(_DAT_00810170 * pfVar11[-4] - _DAT_0086861c) + 0xa0;
          iVar9 = (int)ROUND(_DAT_00810170 * pfVar11[-1] - _DAT_0086861c) + 0xa0;
          iVar8 = iVar7;
          if (iVar9 < iVar7) {
            iVar8 = iVar9;
            iVar9 = iVar7;
          }
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          if (0x13f < iVar9) {
            iVar9 = 0x13f;
          }
          for (; iVar8 <= iVar9; iVar8 = iVar8 + 1) {
            if ((float)(&DAT_00c7b750)[iVar8] < param_3) {
              (&DAT_00c7b750)[iVar8] = param_3;
            }
          }
        }
        pfVar11 = pfVar11 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}

