
uint __fastcall Segments2d_StrictOverlap_Return1(float *param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  
  fVar3 = (*param_3 - *param_4) * (param_2[1] - param_1[1]) -
          (param_3[1] - param_4[1]) * (*param_2 - *param_1);
  fVar2 = (*param_1 - *param_3) * (param_3[1] - param_4[1]) -
          (param_1[1] - param_3[1]) * (*param_3 - *param_4);
  if ((((DAT_007ffd74 < fVar3) && (DAT_007ffd74 <= fVar2)) && (fVar2 < fVar3 != (fVar2 == fVar3)))
     || (((uVar4 = (uint)(ushort)((ushort)(fVar3 < DAT_007ffd74) << 8 |
                                  (ushort)(NAN(fVar3) || NAN(DAT_007ffd74)) << 10 |
                                 (ushort)(fVar3 == DAT_007ffd74) << 0xe), fVar3 < DAT_007ffd74 &&
          (uVar4 = (uint)(ushort)((ushort)(fVar2 < DAT_007ffd74) << 8 |
                                  (ushort)(NAN(fVar2) || NAN(DAT_007ffd74)) << 10 |
                                 (ushort)(fVar2 == DAT_007ffd74) << 0xe),
          fVar2 < DAT_007ffd74 != (fVar2 == DAT_007ffd74))) &&
         (uVar4 = (uint)(ushort)((ushort)(fVar2 < fVar3) << 8 |
                                 (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                (ushort)(fVar2 == fVar3) << 0xe), fVar2 >= fVar3)))) {
    fVar2 = (param_1[1] - param_3[1]) * (*param_2 - *param_1) -
            (*param_1 - *param_3) * (param_2[1] - param_1[1]);
    bVar1 = fVar2 < DAT_007ffd74;
    uVar4 = (uint)(ushort)((ushort)bVar1 << 8 | (ushort)(NAN(fVar2) || NAN(DAT_007ffd74)) << 10 |
                          (ushort)(fVar2 == DAT_007ffd74) << 0xe);
    if (fVar3 <= DAT_007ffd74) {
      if (bVar1 != (fVar2 == DAT_007ffd74)) {
        uVar5 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                (ushort)(fVar2 == fVar3) << 0xe;
        uVar4 = (uint)uVar5;
        if (fVar2 >= fVar3) {
          return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
        }
      }
    }
    else if (!bVar1) {
      uVar5 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
              (ushort)(fVar2 == fVar3) << 0xe;
      uVar4 = (uint)uVar5;
      if (fVar2 < fVar3 != (fVar2 == fVar3)) {
        return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
      }
    }
  }
  return uVar4;
}

