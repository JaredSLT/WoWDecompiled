
uint __thiscall BspTriHash_CollectAabbOverlapTris(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int *piVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
  uint in_EAX;
  int iVar7;
  uint uVar8;
  byte bVar9;
  byte *pbVar10;
  float *pfVar11;
  int iVar12;
  byte abStack_1dc [452];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 *local_8;
  
  if (DAT_00ca03e4 != 0) {
    local_8 = param_1;
    iVar7 = BspTriHash_LookupOrFillSlot(param_2,param_3,param_1[1],param_1[2],param_1[3]);
    in_EAX = 0;
    if (iVar7 != 0) {
      pfVar11 = (float *)param_1[4];
      fVar4 = *pfVar11;
      local_18 = pfVar11[1];
      fVar5 = pfVar11[3];
      local_10 = pfVar11[2];
      iVar12 = 0;
      local_14 = pfVar11[5];
      local_c = pfVar11[4];
      pfVar11 = (float *)(iVar7 + 8);
      if (*(short *)(iVar7 + 6) != 0) {
        do {
          bVar9 = 0;
          if (*pfVar11 < fVar4 != (*pfVar11 == fVar4)) {
            bVar9 = 0x20;
          }
          if (fVar5 <= *pfVar11) {
            bVar9 = bVar9 | 0x10;
          }
          if (pfVar11[1] < local_18 != (pfVar11[1] == local_18)) {
            bVar9 = bVar9 | 8;
          }
          if (local_c <= pfVar11[1]) {
            bVar9 = bVar9 | 4;
          }
          if (pfVar11[2] < local_10 != (pfVar11[2] == local_10)) {
            bVar9 = bVar9 | 2;
          }
          if (local_14 <= pfVar11[2]) {
            bVar9 = bVar9 | 1;
          }
          uVar3 = *(ushort *)(iVar7 + 6);
          pfVar11 = pfVar11 + 3;
          abStack_1dc[iVar12] = bVar9;
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)(uint)uVar3);
      }
      uVar8 = 0;
      if (*(short *)(iVar7 + 0x18a4) != 0) {
        do {
          uVar3 = *(ushort *)(iVar7 + 0x2206 + uVar8 * 2);
          puVar1 = (ushort *)(param_1 + 5);
          if (((*(ushort *)(iVar7 + 0x1fae + uVar8 * 2) & *puVar1) == 0) &&
             (piVar2 = param_1 + 1, param_1 = local_8,
             (*(byte *)((uint)uVar3 * 2 + *piVar2) & (byte)*puVar1) == 0)) {
            if (DAT_00ce26e0 < 0x2000) {
              *(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) = uVar3;
              DAT_00ce26e0 = DAT_00ce26e0 + 1;
              pbVar10 = (byte *)((uint)uVar3 * 2 + local_8[1]);
              *pbVar10 = *pbVar10 | 0x80;
              if ((abStack_1dc[*(ushort *)(iVar7 + (uVar8 * 3 + 0xc54) * 2)] &
                   abStack_1dc[*(ushort *)(iVar7 + 0x18aa + uVar8 * 6)] &
                   abStack_1dc[*(ushort *)(iVar7 + uVar8 * 6 + 0x18a6)] & 0x3f) == 0) {
                (&DAT_00cde648)[DAT_00ce66fc] = uVar3;
                DAT_00ce66fc = DAT_00ce66fc + 1;
              }
            }
            else {
              puVar6 = (uint *)*local_8;
              if (puVar6 != (uint *)0x0) {
                *puVar6 = *puVar6 | 1;
              }
              uVar8 = (uint)*(ushort *)(iVar7 + 0x18a4);
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(uint)*(ushort *)(iVar7 + 0x18a4));
      }
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

