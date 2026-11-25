
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall HorizonFan_RaiseQuad(float *param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (((((byte)DAT_00c7b2a4 & 0x20) != 0) && (_DAT_008101ac <= DAT_00c7cff4)) &&
     (DAT_00c7cff4 <= _DAT_00804588)) {
    pfVar3 = &local_48;
    iVar5 = 4;
    do {
      pfVar3[-2] = 0.0;
      pfVar3[-1] = 0.0;
      *pfVar3 = 0.0;
      pfVar3 = pfVar3 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_50 = *param_1;
    local_4c = param_1[1];
    local_48 = param_1[2];
    local_44 = param_1[3];
    local_40 = param_1[1];
    local_3c = param_1[2];
    local_38 = param_1[3];
    local_34 = param_1[4];
    local_30 = param_1[2];
    local_2c = *param_1;
    local_28 = param_1[4];
    local_24 = param_1[2];
    local_8 = -1;
    local_c = 3.4028235e+38;
    iVar6 = 0;
    pfVar3 = &local_50;
    iVar5 = 0x10000;
    do {
      pfVar4 = (float *)TransformOfAPoint(&DAT_00c7b700);
      *pfVar3 = *pfVar4;
      pfVar3[1] = pfVar4[1];
      pfVar3[2] = pfVar4[2];
      if (pfVar3[2] < _DAT_00810184) {
        return;
      }
      fVar2 = (_DAT_007ff9d8 / pfVar3[2]) * *pfVar3;
      *pfVar3 = fVar2;
      pfVar3[1] = (_DAT_007ff9d8 / pfVar3[2]) * pfVar3[1];
      local_10 = fVar2 * _DAT_00810170;
      local_14 = (int)ROUND(local_10 - _DAT_0086861c);
      iVar1 = local_14 + 0xa0;
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (local_8 < iVar1) {
        local_8 = iVar1;
      }
      if (pfVar3[1] < local_c) {
        local_c = pfVar3[1];
      }
      iVar6 = iVar6 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar6 < 4);
    if (iVar5 <= local_8) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (0x13f < local_8) {
        local_8 = 0x13f;
      }
      for (; iVar5 <= local_8; iVar5 = iVar5 + 1) {
        if ((float)(&DAT_00c7b750)[iVar5] < local_c) {
          (&DAT_00c7b750)[iVar5] = local_c;
        }
      }
    }
  }
  return;
}

