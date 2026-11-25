
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Chunk_LerpF4BytesFromMinDist_SetBc(int param_1)

{
  byte *pbVar1;
  float fVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  
  *(undefined1 *)(param_1 + 0xbc) = 1;
  if (*(ushort *)(param_1 + 0x3c) != 0) {
    uVar3 = *(ushort *)(*(int *)(param_1 + 0xdc) + -4 + (uint)*(ushort *)(param_1 + 0x3c) * 0x18);
    uVar7 = 0;
    iVar6 = 0;
    do {
      fVar8 = (float10)Chunk_MinFloatFlag48_OrFltMax(param_1,*(int *)(param_1 + 0xd0) + iVar6);
      fVar4 = _DAT_007ffe58;
      fVar2 = (float)fVar8;
      pbVar1 = (byte *)(*(int *)(param_1 + 0xf4) + uVar7 * 4);
      if (fVar2 == DAT_007ffd74) {
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xff;
        pbVar1[2] = 0xff;
        pbVar1[3] = 0xff;
      }
      else if ((fVar2 < _DAT_00811110) && (pbVar1[3] == 0)) {
        fVar2 = _DAT_007ff9d8 - fVar2 * _DAT_007ffd6c;
        pbVar1[2] = (byte)((uint)((_DAT_007ffe58 - (float)pbVar1[2]) * fVar2 + (float)pbVar1[2] +
                                 _DAT_008029cc) >> 0xe);
        fVar5 = _DAT_007ffe58;
        pbVar1[1] = (byte)((uint)((fVar4 - (float)pbVar1[1]) * fVar2 + (float)pbVar1[1] +
                                 _DAT_008029cc) >> 0xe);
        fVar4 = fVar2 * _DAT_007ffe58;
        *pbVar1 = (byte)((uint)((fVar5 - (float)*pbVar1) * fVar2 + (float)*pbVar1 + _DAT_008029cc)
                        >> 0xe);
        pbVar1[3] = (byte)((uint)(fVar4 + _DAT_008029cc) >> 0xe);
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar7 <= uVar3);
  }
  return;
}

