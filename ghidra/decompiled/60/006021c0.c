
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall MonsterMove_SplicePosition(float *param_1,int *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float local_30;
  float local_2c;
  float local_28;
  int local_14;
  int local_10;
  int local_c;
  
  if (*param_2 != 1) {
    iVar8 = *param_2 + -1;
    local_10 = 0;
    local_c = 0;
    local_14 = 0;
    pfVar9 = param_1;
    if (0 < iVar8) {
      do {
        C3Vector_StoreXYZ(pfVar9[3] - *pfVar9,pfVar9[4] - pfVar9[1],pfVar9[5] - pfVar9[2]);
        fVar10 = (float10)MonsterMove_Vec3Dot();
        fVar11 = (float10)MonsterMove_Vec3Dot();
        fVar1 = (float)(fVar11 + (float10)(float)-fVar10);
        fVar11 = (float10)MonsterMove_Vec3Dot();
        fVar11 = fVar11 + (float10)(float)-fVar10;
        if ((fVar1 < DAT_007ffd74) || (fVar11 < (float10)DAT_007ffd74)) {
          if ((fVar1 < DAT_007ffd74 == (fVar1 == DAT_007ffd74)) ||
             (fVar11 < (float10)DAT_007ffd74 == (fVar11 == (float10)DAT_007ffd74))) break;
          local_10 = local_10 + 1;
        }
        else {
          local_c = local_c + 1;
        }
        local_14 = local_14 + 1;
        pfVar9 = pfVar9 + 3;
      } while (local_14 < iVar8);
    }
    if (local_c == iVar8) {
      if (_DAT_007ff9d8 <=
          (*param_1 - *param_4) * (*param_1 - *param_4) +
          (param_1[1] - param_4[1]) * (param_1[1] - param_4[1])) goto LAB_0060234d;
    }
    else {
      iVar2 = *param_2;
      if (local_10 == iVar8) {
        if ((param_1[iVar2 * 3 + -3] - *param_4) * (param_1[iVar2 * 3 + -3] - *param_4) +
            (param_1[iVar2 * 3 + -2] - param_4[1]) * (param_1[iVar2 * 3 + -2] - param_4[1]) +
            (param_1[iVar2 * 3 + -1] - param_4[2]) * (param_1[iVar2 * 3 + -1] - param_4[2]) <
            _DAT_0080c450) {
          *param_2 = 0;
          return (float *)0x0;
        }
        *param_1 = *param_4;
        param_1[1] = param_4[1];
        param_1[2] = param_4[2];
        pfVar9 = param_1 + *param_2 * 3 + -3;
        param_1[3] = *pfVar9;
        param_1[4] = pfVar9[1];
        param_1[5] = pfVar9[2];
        *param_2 = 2;
      }
      else {
        iVar8 = 0;
        if (iVar2 != 1 && -1 < iVar2 + -1) {
          pfVar9 = param_1 + 4;
          while( true ) {
            fVar4 = pfVar9[-1] - pfVar9[-4];
            fVar5 = *pfVar9 - pfVar9[-3];
            fVar3 = pfVar9[1] - pfVar9[-2];
            fVar1 = _DAT_007ff9d8 / SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3);
            fVar4 = fVar1 * fVar4;
            fVar5 = fVar1 * fVar5;
            fVar1 = fVar1 * fVar3;
            fVar3 = -(fVar5 * param_4[1] + fVar1 * param_4[2] + fVar4 * *param_4);
            fVar6 = fVar4 * pfVar9[-4] + fVar5 * pfVar9[-3] + fVar1 * pfVar9[-2] + fVar3;
            fVar3 = fVar4 * pfVar9[-1] + fVar5 * *pfVar9 + fVar1 * pfVar9[1] + fVar3;
            if ((fVar6 < DAT_007ffd74 != (fVar6 == DAT_007ffd74)) && (DAT_007ffd74 <= fVar3)) {
              fVar6 = fVar6 / (fVar6 - fVar3);
              fVar4 = (pfVar9[-1] - pfVar9[-4]) * fVar6 + pfVar9[-4];
              fVar3 = (*pfVar9 - pfVar9[-3]) * fVar6 + pfVar9[-3];
              fVar1 = (pfVar9[1] - pfVar9[-2]) * fVar6 + pfVar9[-2];
              fVar5 = pfVar9[-1] - fVar4;
              fVar7 = *pfVar9 - fVar3;
              fVar6 = pfVar9[1] - fVar1;
              if (_DAT_0080c450 <= fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) {
                param_1 = param_1 + iVar8 * 3;
                *param_1 = fVar4;
                param_1[1] = fVar3;
                param_1[2] = fVar1;
                *param_2 = *param_2 - iVar8;
                return param_1;
              }
              param_1 = param_1 + iVar8 * 3;
              *param_1 = *param_4;
              param_1[1] = param_4[1];
              param_1[2] = param_4[2];
              *param_2 = *param_2 - iVar8;
              return param_1;
            }
            if ((DAT_007ffd74 <= fVar6) && (DAT_007ffd74 <= fVar3)) break;
            iVar8 = iVar8 + 1;
            pfVar9 = pfVar9 + 3;
            if (iVar2 + -1 <= iVar8) {
              return param_1;
            }
          }
          *param_2 = iVar2 - iVar8;
          pfVar9 = param_1 + iVar8 * 3;
          param_1 = param_1 + iVar8 * 3;
          if (_DAT_007ff9d8 <=
              (*pfVar9 - *param_4) * (*pfVar9 - *param_4) +
              (param_1[1] - param_4[1]) * (param_1[1] - param_4[1])) {
            param_1[-3] = *param_4;
            param_1[-2] = param_4[1];
            param_1[-1] = param_4[2];
            *param_2 = *param_2 + 1;
            return param_1 + -3;
          }
        }
      }
    }
    return param_1;
  }
  C3Vector_StoreXYZ(*param_1 - *param_4,param_1[1] - param_4[1],param_1[2] - param_4[2]);
  if (local_30 * local_30 + local_2c * local_2c + local_28 * local_28 < _DAT_0080c450) {
    *param_2 = 0;
    return (float *)0x0;
  }
LAB_0060234d:
  param_1[-3] = *param_4;
  param_1[-2] = param_4[1];
  param_1[-1] = param_4[2];
  *param_2 = *param_2 + 1;
  return param_1 + -3;
}

