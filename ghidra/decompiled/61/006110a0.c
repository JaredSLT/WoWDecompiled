
uint __thiscall Unit_C_RangeGateMessage126(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_10 [12];
  
  iVar6 = param_2 * 0xc;
  uVar3 = CONCAT31((int3)((uint)param_2 >> 8),(&DAT_00860a58)[iVar6]);
  if ((&DAT_00860a58)[iVar6] != '\0') {
    fVar1 = *(float *)(&DAT_00860a5c + iVar6);
    uVar3 = CONCAT22((short)((uint)param_2 >> 0x10),
                     (ushort)(fVar1 < DAT_007ffd74) << 8 |
                     (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                     (ushort)(fVar1 == DAT_007ffd74) << 0xe);
    if (fVar1 != DAT_007ffd74) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
      fVar2 = (param_3[1] - pfVar4[1]) * (param_3[1] - pfVar4[1]) +
              (*param_3 - *pfVar4) * (*param_3 - *pfVar4) +
              (param_3[2] - pfVar4[2]) * (param_3[2] - pfVar4[2]);
      fVar1 = *(float *)(&DAT_00860a5c + iVar6);
      uVar3 = CONCAT22((short)((uint)pfVar4 >> 0x10),
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 < fVar1 == 0) {
        uVar5 = Player_C_FormatIndexedMessage(0x126);
        return uVar5 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

