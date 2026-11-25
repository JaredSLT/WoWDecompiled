
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall AppendXMajorClippedLineToC962c8(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar7 = param_3;
  fVar3 = (param_2[1] - param_1[1]) / (*param_2 - *param_1);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  iVar11 = param_3[1];
  fVar4 = _DAT_007ff9d8 / fVar3;
  iVar8 = *param_3;
  if (iVar8 < param_3[2]) {
    iVar9 = 1;
    iVar10 = iVar8 + 1;
  }
  else {
    iVar9 = -1;
    iVar10 = iVar8;
  }
  fVar5 = (float)iVar10 * _DAT_00810678;
  iVar10 = DAT_00c89f40 * 4;
  DAT_00c89f40 = DAT_00c89f40 + 1;
  *(int *)(DAT_00c962c8 + iVar10) = param_3[1];
  iVar10 = DAT_00c89f40 * 4;
  DAT_00c89f40 = DAT_00c89f40 + 1;
  *(int *)(DAT_00c962c8 + iVar10) = *param_3;
  if (iVar8 != param_3[2] + iVar9) {
    fVar6 = (float)iVar9 * _DAT_00810678;
    iVar10 = iVar11;
    param_3 = (int *)fVar5;
    do {
      iVar11 = (int)ROUND(((float)param_3 - (-(fVar3 * fVar1) + fVar2)) * fVar4 * _DAT_008107a4 -
                          _DAT_0086a758);
      if (iVar11 != iVar10) {
        iVar10 = DAT_00c89f40 * 4;
        DAT_00c89f40 = DAT_00c89f40 + 1;
        *(int *)(DAT_00c962c8 + iVar10) = iVar11;
        iVar10 = DAT_00c89f40 * 4;
        DAT_00c89f40 = DAT_00c89f40 + 1;
        *(int *)(DAT_00c962c8 + iVar10) = iVar8;
      }
      param_3 = (int *)(fVar6 + (float)param_3);
      iVar10 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar10) = iVar11;
      iVar8 = iVar8 + iVar9;
      iVar10 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar10) = iVar8;
      iVar10 = iVar11;
    } while (iVar8 != piVar7[2] + iVar9);
  }
  if (iVar11 != piVar7[3]) {
    iVar11 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar11) = piVar7[3];
    iVar11 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar11) = piVar7[2];
  }
  return;
}

