
uint __thiscall BspTriHash_RayClosestInAabb(int param_1,float param_2,float param_3)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint in_EAX;
  float fVar5;
  ushort *puVar6;
  byte bVar7;
  float *pfVar8;
  int iVar9;
  ushort *puVar10;
  byte abStack_1dc [452];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  ushort *local_8;
  
  if (DAT_00ca03e4 != 0) {
    local_18 = BspTriHash_LookupOrFillSlot(param_2,param_3,*(undefined4 *)(param_1 + 4),
                            *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    in_EAX = 0;
    if (local_18 != 0) {
      local_14 = *(float *)(param_1 + 0x1c);
      param_3 = *(float *)(param_1 + 0x18);
      fVar5 = *(float *)(param_1 + 0x24);
      fVar2 = *(float *)(param_1 + 0x20);
      local_8 = *(ushort **)(param_1 + 0x2c);
      fVar3 = *(float *)(param_1 + 0x28);
      local_10 = fVar3;
      param_2 = fVar5;
      if (fVar5 < param_3) {
        param_2 = param_3;
        param_3 = fVar5;
      }
      fVar5 = (float)((uint)local_8 & 0xffff0000);
      if (fVar3 < local_14) {
        local_10 = local_14;
        local_14 = fVar3;
        fVar5 = fVar3;
      }
      puVar6 = (ushort *)
               CONCAT22((short)((uint)fVar5 >> 0x10),
                        (ushort)(fVar2 < (float)local_8) << 8 |
                        (ushort)(NAN(fVar2) || NAN((float)local_8)) << 10 |
                        (ushort)(fVar2 == (float)local_8) << 0xe);
      local_c = fVar2;
      if (fVar2 < (float)local_8 == 0 && (fVar2 == (float)local_8) == 0) {
        local_c = (float)local_8;
        local_8 = (ushort *)fVar2;
      }
      uVar1 = *(ushort *)(local_18 + 6);
      pfVar8 = (float *)(local_18 + 8);
      if (uVar1 != 0) {
        iVar9 = 0;
        do {
          bVar7 = 0;
          if (*pfVar8 < param_3) {
            bVar7 = 0x20;
          }
          if (param_2 < *pfVar8) {
            bVar7 = bVar7 | 0x10;
          }
          if (pfVar8[1] < local_14) {
            bVar7 = bVar7 | 8;
          }
          if (local_10 < pfVar8[1]) {
            bVar7 = bVar7 | 4;
          }
          if (pfVar8[2] < local_c) {
            bVar7 = bVar7 | 2;
          }
          fVar5 = pfVar8[2];
          puVar6 = (ushort *)
                   CONCAT22((short)((uint)puVar6 >> 0x10),
                            (ushort)(fVar5 < (float)local_8) << 8 |
                            (ushort)(NAN(fVar5) || NAN((float)local_8)) << 10 |
                            (ushort)(fVar5 == (float)local_8) << 0xe);
          if (fVar5 < (float)local_8 == 0 && (fVar5 == (float)local_8) == 0) {
            bVar7 = bVar7 | 1;
          }
          pfVar8 = pfVar8 + 3;
          abStack_1dc[iVar9] = bVar7;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)uVar1);
      }
      param_2 = 0.0;
      if (*(short *)(local_18 + 0x18a4) != 0) {
        puVar6 = (ushort *)(local_18 + 0x1fae);
        puVar10 = (ushort *)(local_18 + 0x18a6);
        local_8 = puVar6;
        do {
          uVar1 = puVar6[300];
          local_c = (float)(uint)uVar1;
          local_8 = puVar6;
          if (((*puVar6 & *(ushort *)(param_1 + 0x50)) == 0) &&
             (iVar9 = (uint)uVar1 * 2,
             (*(byte *)(iVar9 + *(int *)(param_1 + 4)) & (byte)*(ushort *)(param_1 + 0x50)) == 0)) {
            *(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) = uVar1;
            DAT_00ce26e0 = DAT_00ce26e0 + 1;
            *(byte *)(iVar9 + *(int *)(param_1 + 4)) =
                 *(byte *)(iVar9 + *(int *)(param_1 + 4)) | 0x80;
            if ((abStack_1dc[puVar10[1]] & abStack_1dc[puVar10[2]] & abStack_1dc[*puVar10] & 0x3f)
                == 0) {
              param_3 = 0.0;
              cVar4 = TheTriangleKernel(puVar10,&param_3,0,0x3b03126f);
              if (((cVar4 != '\0') && (DAT_007ffd74 <= param_3)) &&
                 (param_3 < *(float *)(param_1 + 0x4c) != (param_3 == *(float *)(param_1 + 0x4c))))
              {
                *(float *)(param_1 + 0x4c) = param_3;
                DAT_00cde648 = local_c._0_2_;
                DAT_00ce66fc = 1;
                **(float **)(param_1 + 0x10) = param_3 * *(float *)(param_1 + 0x48);
                pfVar8 = *(float **)(param_1 + 0x10);
                if (*pfVar8 <= *(float *)(param_1 + 0x14)) {
                  fVar5 = *pfVar8;
                }
                else {
                  fVar5 = *(float *)(param_1 + 0x14);
                }
                *pfVar8 = fVar5;
              }
            }
          }
          param_2 = (float)((int)param_2 + 1);
          puVar6 = local_8 + 1;
          puVar10 = puVar10 + 3;
          local_8 = puVar6;
        } while ((int)param_2 < (int)(uint)*(ushort *)(local_18 + 0x18a4));
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

