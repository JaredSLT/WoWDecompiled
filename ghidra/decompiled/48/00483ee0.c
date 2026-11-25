
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Projection of a label anchor */

uint __thiscall CSimpleTop_ProjectLabelAnchor(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  ushort uVar5;
  float local_8;
  
  pfVar3 = (float *)Vec4_MulMat4(param_1 + 0x3b0);
  fVar2 = pfVar3[2];
  fVar1 = *(float *)(*(int *)(param_1 + 0x65b8) + 0x38);
  uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
    CSimpleTop_StoreScaledXY((*(float *)(param_1 + 0x3ac) - *(float *)(param_1 + 0x3a4)) *
                 (*pfVar3 * (_DAT_007ff9d8 / pfVar3[3]) + _DAT_007ff9d8) * _DAT_007ffa24,
                 (*(float *)(param_1 + 0x3a8) - *(float *)(param_1 + 0x3a0)) *
                 (pfVar3[1] * (_DAT_007ff9d8 / pfVar3[3]) + _DAT_007ff9d8) * _DAT_007ffa24);
    if (*(float *)(param_1 + 0x68) < DAT_007ffd74) {
      local_8 = local_8 - *(float *)(param_1 + 0x68);
    }
    if (*(float *)(param_1 + 100) < DAT_007ffd74) {
      param_2 = param_2 - *(float *)(param_1 + 100);
    }
    *param_3 = local_8;
    param_3[1] = param_2;
    uVar4 = (uint)(ushort)((ushort)(local_8 < DAT_007ffd74) << 8 |
                           (ushort)(NAN(local_8) || NAN(DAT_007ffd74)) << 10 |
                          (ushort)(local_8 == DAT_007ffd74) << 0xe);
    if (local_8 >= DAT_007ffd74) {
      fVar1 = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x68);
      uVar4 = (uint)(ushort)((ushort)(local_8 < fVar1) << 8 |
                             (ushort)(NAN(local_8) || NAN(fVar1)) << 10 |
                            (ushort)(local_8 == fVar1) << 0xe);
      if ((local_8 < fVar1 != (local_8 == fVar1)) &&
         (uVar4 = (uint)(ushort)((ushort)(param_2 < DAT_007ffd74) << 8 |
                                 (ushort)(NAN(param_2) || NAN(DAT_007ffd74)) << 10 |
                                (ushort)(param_2 == DAT_007ffd74) << 0xe), param_2 >= DAT_007ffd74))
      {
        fVar1 = *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 100);
        uVar5 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                (ushort)(fVar1 == param_2) << 0xe;
        uVar4 = (uint)uVar5;
        if (fVar1 >= param_2) {
          return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}

