
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Walk_ReduceCoplanarContacts(float *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint *puVar7;
  uint local_18 [5];
  
  iVar4 = 0;
  if ((param_2 == 0) || (4 < param_2)) {
    return 0;
  }
  uVar5 = 0;
  if (param_2 != 0) {
    pfVar6 = param_1 + 2;
    do {
      if (_DAT_008026bc <= ABS(*pfVar6 - _DAT_0080e014)) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      pfVar6 = pfVar6 + 4;
    } while (uVar5 < param_2);
  }
  switch(param_2) {
  case 1:
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    return 1;
  case 2:
    fVar1 = param_1[6];
    fVar2 = param_1[2];
    fVar3 = (param_1[5] + param_1[1]) * _DAT_0080e024;
    *param_3 = (param_1[4] + *param_1) * _DAT_0080e024;
    fVar1 = (fVar1 + fVar2) * _DAT_0080e024;
    param_3[1] = fVar3;
    param_3[2] = fVar1;
    return 1;
  case 3:
    uVar5 = 0;
    puVar7 = local_18;
    pfVar6 = param_1;
    do {
      if (_DAT_008026bc <= ABS(pfVar6[1])) {
        if (ABS(*pfVar6) < _DAT_008026bc) {
          *puVar7 = uVar5;
          puVar7 = puVar7 + 1;
        }
      }
      else {
        local_18[iVar4 + 3] = uVar5;
        iVar4 = iVar4 + 1;
      }
      uVar5 = uVar5 + 1;
      pfVar6 = pfVar6 + 4;
    } while (uVar5 < 3);
    if (iVar4 == 1) {
      param_1 = param_1 + local_18[3] * 4;
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      return 1;
    }
    param_1 = param_1 + local_18[0] * 4;
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    break;
  case 4:
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return 1;
  }
  return 1;
}

