
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall WorldXy_ReturnFineGridBit(float *param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 in_EAX;
  uint uVar5;
  undefined2 uVar6;
  
  fVar3 = -(param_1[1] - _DAT_007ffab4);
  fVar4 = -(*param_1 - _DAT_007ffab4);
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  uVar5 = CONCAT22(uVar6,(ushort)(fVar3 < DAT_007ffd74) << 8 |
                         (ushort)(NAN(fVar3) || NAN(DAT_007ffd74)) << 10 |
                         (ushort)(fVar3 == DAT_007ffd74) << 0xe);
  if (fVar3 >= DAT_007ffd74) {
    uVar5 = CONCAT22(uVar6,(ushort)(fVar4 < DAT_007ffd74) << 8 |
                           (ushort)(NAN(fVar4) || NAN(DAT_007ffd74)) << 10 |
                           (ushort)(fVar4 == DAT_007ffd74) << 0xe);
    if (fVar4 >= DAT_007ffd74) {
      uVar5 = CONCAT22(uVar6,(ushort)(fVar3 < _DAT_007ffab0) << 8 |
                             (ushort)(NAN(fVar3) || NAN(_DAT_007ffab0)) << 10 |
                             (ushort)(fVar3 == _DAT_007ffab0) << 0xe);
      if (fVar3 < _DAT_007ffab0) {
        uVar5 = CONCAT22(uVar6,(ushort)(fVar4 < _DAT_007ffab0) << 8 |
                               (ushort)(NAN(fVar4) || NAN(_DAT_007ffab0)) << 10 |
                               (ushort)(fVar4 == _DAT_007ffab0) << 0xe);
        if (fVar4 < _DAT_007ffab0) {
          uVar1 = (uint)ROUND(_DAT_00810740 * fVar3 - _DAT_0086a750);
          uVar5 = (uint)ROUND(_DAT_00810740 * fVar4 - _DAT_0086a750);
          if (((&DAT_00c96318)[((int)uVar5 >> 4 & 0x3fU) * 0x40 + ((int)uVar1 >> 4 & 0x3fU)] != 0)
             && (iVar2 = *(int *)((&DAT_00c96318)
                                  [((int)uVar5 >> 4 & 0x3fU) * 0x40 + ((int)uVar1 >> 4 & 0x3fU)] +
                                  0x278 + ((uVar5 & 0xf) * 0x10 + (uVar1 & 0xf)) * 4), uVar5 = 0,
                iVar2 != 0)) {
            uVar5 = (uint)ROUND(_DAT_00810744 * fVar3 - _DAT_0086a750);
            return (uint)((*(byte *)(*(int *)(iVar2 + 0xf1c) +
                                     ((int)ROUND(_DAT_00810744 * fVar4 - _DAT_0086a750) & 0x3fU) * 8
                                    + ((int)(uVar5 & 0x3f) >> 3)) & '\x01' << ((byte)uVar5 & 7)) !=
                         0);
          }
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

