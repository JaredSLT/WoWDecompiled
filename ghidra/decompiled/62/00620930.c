
uint __fastcall CEffect_FacingMatrixFlags(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int local_8;
  
  local_8 = 0;
  iVar3 = 0;
  do {
    iVar2 = FrameScript_IsNanDouble((double)param_1[iVar3]);
    if (iVar2 != 0) {
      local_8 = local_8 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  bVar4 = local_8 != 0;
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1];
  iVar3 = FrameScript_IsNanDouble((double)fVar1);
  if (iVar3 != 0) {
    return CONCAT31((int3)((uint)iVar3 >> 8),bVar4) | 2;
  }
  if (fVar1 < DAT_007ffd74) {
    return CONCAT11(fVar1 < DAT_007ffd74 |
                    (byte)((ushort)((ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == DAT_007ffd74) << 0xe) >> 8),bVar4) | 4;
  }
  if (fVar1 == DAT_007ffd74) {
    bVar4 = bVar4 | 8;
  }
  return (uint)CONCAT11(fVar1 < DAT_007ffd74 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == DAT_007ffd74) << 0xe) >> 8),bVar4);
}

