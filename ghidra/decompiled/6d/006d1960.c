
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
DAT_00ce9b80_ClipSpanWriteParam6(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,uint *param_6,
            undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  undefined1 *puVar6;
  
  *param_6 = 0;
  fVar3 = *(float *)(param_1 + 8) - DAT_00ce9b80;
  pfVar5 = (float *)(param_2 + 8);
  fVar1 = fVar3 + *pfVar5;
  fVar2 = fVar3 + *(float *)(param_2 + 0x20);
  if ((fVar1 <= DAT_007ffd74) || (fVar2 <= DAT_007ffd74)) {
    if ((fVar1 < DAT_007ffd74) && (fVar2 < DAT_007ffd74)) {
      return;
    }
    *param_6 = 4;
    fVar1 = fVar1 / (fVar1 - fVar2);
    fVar2 = (*(float *)(param_2 + 0x20) - *pfVar5) * fVar1 + *pfVar5;
    *(float *)(param_2 + 0x20) = fVar2;
    *(float *)(param_2 + 0x2c) = fVar2;
    *(float *)(param_3 + 0x14) = fVar1;
    *(float *)(param_3 + 0x1c) = fVar1;
  }
  else {
    *param_6 = 4;
  }
  fVar1 = (fVar3 + *pfVar5) - _DAT_0080c5c0;
  fVar2 = (fVar3 + *(float *)(param_2 + 0x20)) - _DAT_0080c5c0;
  if ((_DAT_00801360 < fVar1) && (fVar2 < _DAT_00801360)) {
    *param_6 = 6;
    *param_7 = 6;
    fVar1 = fVar1 / (fVar1 - fVar2);
    *param_5 = DAT_0086f418;
    param_5[1] = DAT_0086f41c;
    param_5[2] = DAT_0086f420;
    fVar2 = (*(float *)(param_2 + 0x20) - *pfVar5) * fVar1 + *pfVar5;
    fVar1 = (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 4)) * fVar1 + *(float *)(param_3 + 4)
    ;
    *(float *)(param_2 + 0x38) = fVar2;
    *(float *)(param_2 + 0x44) = fVar2;
    *(float *)(param_3 + 0x24) = fVar1;
    *(float *)(param_3 + 0x2c) = fVar1;
  }
  uVar4 = 0;
  if (*param_6 != 0) {
    puVar6 = (undefined1 *)(param_4 + 3);
    do {
      fVar1 = (fVar3 + *pfVar5) - _DAT_0080c5c0;
      if (fVar1 < _DAT_00801360) {
        fVar1 = (_DAT_0080c5c0 - -fVar1) * _DAT_00803088;
        fVar2 = DAT_007ffd74;
        if ((DAT_007ffd74 <= fVar1) && (fVar2 = fVar1, _DAT_007ff9d8 <= fVar1)) {
          fVar2 = _DAT_007ff9d8;
        }
        *puVar6 = (char)((uint)(fVar2 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
      }
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 3;
      puVar6 = puVar6 + 4;
    } while (uVar4 < *param_6);
  }
  return;
}

