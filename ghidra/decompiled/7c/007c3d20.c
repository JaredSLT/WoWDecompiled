
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall
Segments2d_IntersectWrite_param5(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  
  fVar1 = (param_4[1] - param_3[1]) * *param_1;
  fVar2 = (param_2[1] - param_1[1]) * *param_4 +
          (param_3[1] - param_4[1]) * *param_2 + (param_1[1] - param_2[1]) * *param_3 + fVar1;
  fVar3 = ABS(fVar2);
  uVar4 = (uint)(ushort)((ushort)(fVar3 < _DAT_00801360) << 8 |
                         (ushort)(NAN(fVar3) || NAN(_DAT_00801360)) << 10 |
                        (ushort)(fVar3 == _DAT_00801360) << 0xe);
  if (fVar3 >= _DAT_00801360) {
    fVar2 = _DAT_007ff9d8 / fVar2;
    fVar1 = ((param_3[1] - param_1[1]) * *param_4 + (param_1[1] - param_4[1]) * *param_3 + fVar1) *
            fVar2;
    fVar2 = -((param_2[1] - param_1[1]) * *param_3 +
             (param_1[1] - param_3[1]) * *param_2 + (param_3[1] - param_2[1]) * *param_1) * fVar2;
    *param_5 = (*param_2 - *param_1) * fVar1 + *param_1;
    param_5[1] = (param_2[1] - param_1[1]) * fVar1 + param_1[1];
    uVar4 = (uint)(ushort)((ushort)(DAT_007ffd74 < fVar1) << 8 |
                           (ushort)(NAN(DAT_007ffd74) || NAN(fVar1)) << 10 |
                          (ushort)(DAT_007ffd74 == fVar1) << 0xe);
    if ((((!NAN(DAT_007ffd74) && !NAN(fVar1)) && DAT_007ffd74 < fVar1 != (DAT_007ffd74 == fVar1)) &&
        (uVar4 = (uint)(ushort)((ushort)(fVar1 < _DAT_007ff9d8) << 8 |
                                (ushort)(NAN(fVar1) || NAN(_DAT_007ff9d8)) << 10 |
                               (ushort)(fVar1 == _DAT_007ff9d8) << 0xe),
        fVar1 < _DAT_007ff9d8 != (fVar1 == _DAT_007ff9d8))) &&
       (uVar4 = (uint)(ushort)((ushort)(DAT_007ffd74 < fVar2) << 8 |
                               (ushort)(NAN(DAT_007ffd74) || NAN(fVar2)) << 10 |
                              (ushort)(DAT_007ffd74 == fVar2) << 0xe),
       DAT_007ffd74 < fVar2 != (DAT_007ffd74 == fVar2))) {
      uVar5 = (ushort)(fVar2 < _DAT_007ff9d8) << 8 |
              (ushort)(NAN(fVar2) || NAN(_DAT_007ff9d8)) << 10 |
              (ushort)(fVar2 == _DAT_007ff9d8) << 0xe;
      uVar4 = (uint)uVar5;
      if (fVar2 < _DAT_007ff9d8 != (fVar2 == _DAT_007ff9d8)) {
        return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
      }
    }
  }
  return uVar4;
}

