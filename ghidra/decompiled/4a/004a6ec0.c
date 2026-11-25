
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 WorldMapArea_GridCellAtClampedPos(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = DAT_00b6e668;
  iVar4 = DAT_0084506c;
  iVar6 = DAT_00845074;
  if (-1 < DAT_0084506c) {
    if (DAT_00845070 < 0) {
      iVar6 = *(int *)(DAT_0084506c * 0x10024 + 4 + DAT_00b6e668);
    }
    else {
      iVar6 = *(int *)(*(int *)(DAT_0084506c * 0x10024 + 0x10 + DAT_00b6e668) + DAT_00845070 * 4);
    }
  }
  if ((((iVar6 != -1) && (DAT_0084506c != -2)) && (-1 < iVar6)) &&
     ((iVar6 <= DAT_00c0d5c0 && (iVar6 = *(int *)(DAT_00c0d5bc + iVar6 * 4), iVar6 != 0)))) {
    if ((_DAT_007ff9d8 <= param_1) || (DAT_007ffd74 <= param_1)) {
      if (_DAT_007ff9d8 <= param_1) {
        param_1 = 1.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    if ((_DAT_007ff9d8 <= param_2) || (DAT_007ffd74 <= param_2)) {
      if (_DAT_007ff9d8 <= param_2) {
        param_2 = 1.0;
      }
    }
    else {
      param_2 = 0.0;
    }
    fVar1 = *(float *)(iVar6 + 0x10) - *(float *)(iVar6 + 0x14);
    fVar2 = *(float *)(iVar6 + 0x18) - *(float *)(iVar6 + 0x1c);
    if ((fVar1 != DAT_007ffd74) && (fVar2 != DAT_007ffd74)) {
      fVar1 = _DAT_007ffa24 -
              ((_DAT_007ff9d8 - param_1) * fVar1 + *(float *)(iVar6 + 0x14)) * _DAT_00806544;
      fVar2 = _DAT_007ffa24 -
              ((_DAT_007ff9d8 - param_2) * fVar2 + *(float *)(iVar6 + 0x1c)) * _DAT_00806544;
      fVar3 = _DAT_007ff9d8;
      if ((fVar1 < _DAT_007ff9d8) && (fVar3 = fVar1, fVar1 < DAT_007ffd74)) {
        fVar3 = DAT_007ffd74;
      }
      if (fVar1 == fVar3) {
        fVar1 = _DAT_007ff9d8;
        if ((fVar2 < _DAT_007ff9d8) && (fVar1 = fVar2, fVar2 < DAT_007ffd74)) {
          fVar1 = DAT_007ffd74;
        }
        if (fVar2 == fVar1) {
          iVar6 = TheTruncateItCalls();
          iVar7 = TheTruncateItCalls();
          return *(undefined4 *)(iVar5 + 0x14 + (iVar7 + iVar6 * -0x80 + iVar4 * 0x4009) * 4);
        }
      }
    }
  }
  return 0;
}

