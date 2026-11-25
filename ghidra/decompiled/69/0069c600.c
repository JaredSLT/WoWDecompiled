
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall AppendYMajorClippedLineToC962c8(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar6 = param_3;
  iVar7 = param_3[1];
  iVar10 = *param_3;
  fVar3 = (param_2[1] - param_1[1]) / (*param_2 - *param_1);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  if (iVar7 < param_3[3]) {
    iVar8 = 1;
    iVar9 = iVar7 + 1;
  }
  else {
    iVar8 = -1;
    iVar9 = iVar7;
  }
  fVar4 = (float)iVar9 * _DAT_00810678;
  iVar9 = DAT_00c89f40 * 4;
  DAT_00c89f40 = DAT_00c89f40 + 1;
  *(int *)(DAT_00c962c8 + iVar9) = iVar7;
  iVar9 = DAT_00c89f40 * 4;
  DAT_00c89f40 = DAT_00c89f40 + 1;
  *(int *)(DAT_00c962c8 + iVar9) = iVar10;
  if (iVar7 != param_3[3] + iVar8) {
    fVar5 = (float)iVar8 * _DAT_00810678;
    iVar9 = iVar10;
    param_3 = (int *)fVar4;
    do {
      iVar10 = (int)ROUND(((float)param_3 * fVar3 + -(fVar3 * fVar1) + fVar2) * _DAT_008107a4 -
                          _DAT_0086a758);
      if (iVar10 != iVar9) {
        iVar9 = DAT_00c89f40 * 4;
        DAT_00c89f40 = DAT_00c89f40 + 1;
        *(int *)(DAT_00c962c8 + iVar9) = iVar7;
        iVar9 = DAT_00c89f40 * 4;
        DAT_00c89f40 = DAT_00c89f40 + 1;
        *(int *)(DAT_00c962c8 + iVar9) = iVar10;
      }
      param_3 = (int *)(fVar5 + (float)param_3);
      iVar7 = iVar7 + iVar8;
      iVar9 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar9) = iVar7;
      iVar9 = DAT_00c89f40 * 4;
      DAT_00c89f40 = DAT_00c89f40 + 1;
      *(int *)(DAT_00c962c8 + iVar9) = iVar10;
      iVar9 = iVar10;
    } while (iVar7 != piVar6[3] + iVar8);
  }
  if (iVar10 != piVar6[2]) {
    iVar10 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar10) = piVar6[3];
    iVar10 = DAT_00c89f40 * 4;
    DAT_00c89f40 = DAT_00c89f40 + 1;
    *(int *)(DAT_00c962c8 + iVar10) = piVar6[2];
  }
  return;
}

