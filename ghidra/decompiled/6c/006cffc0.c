
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SkyLayer_StepColumnThenShade(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  short *psVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 uVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  short local_1d2;
  byte local_1d0 [2];
  ushort local_1ce [4];
  ushort local_1c6 [205];
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  float local_14;
  uint local_10;
  ushort *local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (fVar4 = *(float *)(param_1 + 0xb0) - DAT_00ce9b9c, *(float *)(param_1 + 0xb0) = fVar4,
     fVar4 <= DAT_007ffd74)) {
    *(undefined4 *)(param_1 + 0xb0) = DAT_008115b4;
    TheTruncateItCalls_StoreAt8(DAT_00ce9c64);
    bVar5 = *(byte *)(param_1 + 0xa1);
    uVar20 = 0;
    local_20 = (uint)(byte)(&DAT_0086f2d0)[bVar5 + 1 & 0xff];
    local_1c = (uint)(byte)(&DAT_0086f2d0)[bVar5];
    if (*(int *)(param_1 + 0x28) != 0) {
      local_c = (ushort *)(&DAT_0086f3dc + *(int *)(param_1 + 0x10) * 10);
      puVar10 = local_1ce;
      do {
        uVar13 = *local_c;
        sVar6 = *(short *)(param_1 + 0x18);
        puVar10[1] = uVar13;
        *puVar10 = uVar13;
        puVar10[3] = (ushort)bVar5;
        puVar10[5] = (ushort)bVar5;
        puVar10[-2] = sVar6 * uVar13;
        puVar10[6] = (short)(((uint)uVar13 << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) >> 8)
                     + 2 + (ushort)bVar5;
        puVar10[8] = bVar5 + 1;
        iVar17 = 1 << ((byte)uVar20 & 0x1f);
        puVar10[-1] = *(ushort *)(param_1 + 0xa0);
        local_c = local_c + 1;
        uVar14 = *(uint *)(param_1 + 0x28);
        uVar20 = uVar20 + 1;
        local_18 = iVar17;
        *(float *)(puVar10 + 9) = _DAT_007ff9d8 / (float)iVar17;
        puVar10 = puVar10 + 0x2a;
      } while (uVar20 < uVar14);
    }
    puVar21 = (undefined4 *)
              (*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x1c) * 4);
    for (uVar20 = *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) & 0x3fffffff; uVar20 != 0;
        uVar20 = uVar20 - 1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 1;
    }
    for (iVar17 = 0; iVar17 != 0; iVar17 = iVar17 + -1) {
      *(undefined1 *)puVar21 = 0;
      puVar21 = (undefined4 *)((int)puVar21 + 1);
    }
    local_c = (ushort *)0x0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        iVar9 = *(int *)(param_1 + 0x18) + (int)local_c <<
                ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f);
        iVar17 = *(int *)(param_1 + 0x50) + iVar9 * 4;
        local_24 = iVar17;
        local_18 = *(int *)(param_1 + 0x68) + iVar9 * 8;
        if (*(uint *)(param_1 + 0x28) != 0) {
          puVar10 = local_1c6;
          local_10 = *(uint *)(param_1 + 0x28);
          do {
            uVar20 = local_1c;
            bVar5 = *(byte *)((int)puVar10 + -0xb);
            uVar13 = (ushort)bVar5;
            *puVar10 = uVar13;
            *(uint *)(puVar10 + 7) = (uint)(byte)(&DAT_0086f2d0)[uVar20 + uVar13 & 0xff];
            uVar20 = local_1c;
            uVar16 = (ushort)(byte)(bVar5 + 1);
            puVar10[3] = uVar16;
            *(uint *)(puVar10 + 9) = (uint)(byte)(&DAT_0086f2d0)[uVar20 + uVar16 & 0xff];
            uVar20 = uVar16 + local_20;
            *(uint *)(puVar10 + 0xb) = (uint)(byte)(&DAT_0086f2d0)[uVar13 + local_20 & 0xff];
            bVar5 = (&DAT_0086f2d0)[uVar20 & 0xff];
            puVar10[-7] = *(ushort *)(param_1 + 0xa0);
            *(uint *)(puVar10 + 0xd) = (uint)bVar5;
            puVar10[0x21] = 0xffff;
            puVar10[0x22] = 0xffff;
            puVar10 = puVar10 + 0x2a;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
        }
        uVar20 = 0;
        fVar4 = DAT_007ffd74;
        if (*(int *)(param_1 + 0x1c) != 0) {
          do {
            local_10 = 0;
            if (*(int *)(param_1 + 0x28) != 0) {
              pbVar11 = local_1d0;
              do {
                local_2c = (uint)pbVar11[-2];
                local_28 = (uint)*pbVar11;
                uVar14 = (uint)pbVar11[-3];
                *(uint *)(pbVar11 + 0x48) = uVar14;
                if (uVar14 != *(uint *)(pbVar11 + 0x4c)) {
                  local_8 = (float)(*(int *)(pbVar11 + 0x18) + uVar14);
                  bVar5 = (&DAT_0086f2d0)[*(int *)(pbVar11 + 0x18) + uVar14 & 0xff];
                  *(uint *)(pbVar11 + 0x4c) = uVar14;
                  fVar1 = (float)(&DAT_00ce92d8)[bVar5];
                  uVar18 = (int)local_8 + 1;
                  *(float *)(pbVar11 + 0x28) = fVar1;
                  local_8 = (float)(*(int *)(pbVar11 + 0x1c) + uVar14);
                  bVar5 = (&DAT_0086f2d0)[*(int *)(pbVar11 + 0x1c) + uVar14 & 0xff];
                  *(float *)(pbVar11 + 0x2c) =
                       (float)(&DAT_00ce92d8)[(byte)(&DAT_0086f2d0)[uVar18 & 0xff]] - fVar1;
                  fVar1 = (float)(&DAT_00ce92d8)[bVar5];
                  uVar18 = (int)local_8 + 1;
                  *(float *)(pbVar11 + 0x30) = fVar1;
                  local_8 = (float)(*(int *)(pbVar11 + 0x20) + uVar14);
                  bVar5 = (&DAT_0086f2d0)[*(int *)(pbVar11 + 0x20) + uVar14 & 0xff];
                  *(float *)(pbVar11 + 0x34) =
                       (float)(&DAT_00ce92d8)[(byte)(&DAT_0086f2d0)[uVar18 & 0xff]] - fVar1;
                  fVar1 = (float)(&DAT_00ce92d8)[bVar5];
                  *(float *)(pbVar11 + 0x38) = fVar1;
                  bVar5 = (&DAT_0086f2d0)[uVar14 + *(int *)(pbVar11 + 0x24) & 0xff];
                  *(float *)(pbVar11 + 0x3c) =
                       (float)(&DAT_00ce92d8)[(byte)(&DAT_0086f2d0)[(int)local_8 + 1U & 0xff]] -
                       fVar1;
                  fVar1 = (float)(&DAT_00ce92d8)[bVar5];
                  bVar5 = (&DAT_0086f2d0)[uVar14 + *(int *)(pbVar11 + 0x24) + 1 & 0xff];
                  *(float *)(pbVar11 + 0x40) = fVar1;
                  iVar17 = local_24;
                  *(float *)(pbVar11 + 0x44) = (float)(&DAT_00ce92d8)[bVar5] - fVar1;
                }
                fVar1 = (float)(&DAT_00ce8dd8)[*(ushort *)(pbVar11 + -4) & 0xff];
                fVar7 = fVar1 * *(float *)(pbVar11 + 0x2c) + *(float *)(pbVar11 + 0x28);
                fVar8 = fVar1 * *(float *)(pbVar11 + 0x3c) + *(float *)(pbVar11 + 0x38);
                local_8 = fVar8;
                fVar7 = ((fVar1 * *(float *)(pbVar11 + 0x34) + *(float *)(pbVar11 + 0x30)) - fVar7)
                        * (float)(&DAT_00ce8dd8)[local_2c] + fVar7;
                fVar2 = (float)(&DAT_00ce8dd8)[local_2c];
                fVar3 = (float)(&DAT_00ce8dd8)[local_28];
                *(short *)(pbVar11 + -4) = *(short *)(pbVar11 + 2) + *(short *)(pbVar11 + -4);
                local_14 = (((((fVar1 * *(float *)(pbVar11 + 0x44) + *(float *)(pbVar11 + 0x40)) -
                              fVar8) * fVar2 + fVar8) - fVar7) * fVar3 + fVar7) *
                           *(float *)(pbVar11 + 0x14) + *(float *)(iVar17 + uVar20 * 4);
                *(float *)(iVar17 + uVar20 * 4) = local_14;
                if (local_10 == 2) {
                  local_8 = (float)(1 << ((char)*(undefined4 *)(param_1 + 0x20) - 7U & 0x1f));
                  *(float *)(local_18 + uVar20 * 8) = (fVar4 - local_14) * (float)(int)local_8;
                  local_14 = (float)(1 << ((char)*(undefined4 *)(param_1 + 0x20) - 7U & 0x1f));
                  *(float *)(local_18 + 4 + uVar20 * 8) =
                       (*(float *)(*(int *)(param_1 + 0x5c) + uVar20 * 4) -
                       *(float *)(iVar17 + uVar20 * 4)) * (float)(int)local_14;
                  fVar4 = *(float *)(iVar17 + uVar20 * 4);
                  *(undefined4 *)(*(int *)(param_1 + 0x5c) + uVar20 * 4) =
                       *(undefined4 *)(iVar17 + uVar20 * 4);
                }
                local_10 = local_10 + 1;
                pbVar11 = pbVar11 + 0x54;
              } while (local_10 < *(uint *)(param_1 + 0x28));
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < *(uint *)(param_1 + 0x1c));
        }
        iVar17 = *(int *)(param_1 + 0x28);
        if (iVar17 != 0) {
          psVar12 = &local_1d2;
          do {
            *psVar12 = *psVar12 + psVar12[3];
            psVar12 = psVar12 + 0x2a;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
        local_c = (ushort *)((int)local_c + 1);
      } while (local_c < *(uint *)(param_1 + 0x14));
    }
    iVar9 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x18) * iVar9;
    iVar19 = *(int *)(param_1 + 0x44) + iVar17;
    iVar17 = *(int *)(param_1 + 0x50) + iVar17 * 4;
    local_c = (ushort *)0x0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        uVar20 = 0;
        if (iVar9 != 0) {
          do {
            local_14 = *(float *)(iVar17 + uVar20 * 4) * _DAT_00808de4 + _DAT_0080653c +
                       _DAT_008029cc;
            iVar9 = ((uint)local_14 >> 0xe & 0xff) - (uint)*(byte *)(param_1 + 8);
            uVar15 = 0;
            if (-1 < iVar9) {
              uVar15 = (&DAT_00ce91d8)[iVar9];
            }
            *(undefined1 *)(iVar19 + uVar20) = uVar15;
            uVar20 = uVar20 + 1;
          } while (uVar20 < *(uint *)(param_1 + 0x1c));
        }
        iVar9 = *(int *)(param_1 + 0x1c);
        iVar19 = iVar19 + iVar9;
        local_c = (ushort *)((int)local_c + 1);
        iVar17 = iVar17 + iVar9 * 4;
      } while (local_c < *(uint *)(param_1 + 0x14));
    }
    LayeredSkyDome_ShadeGrid();
    CGxDevice_ExpandRectIfDevOrErr57(*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(int *)(param_1 + 0x14) + -1 + *(int *)(param_1 + 0x18),1);
    uVar20 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14);
    *(uint *)(param_1 + 0x18) = uVar20;
    if (*(uint *)(param_1 + 0x1c) <= uVar20) {
      *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(undefined4 *)(param_1 + 0xa4) = DAT_00ce9bd0;
    *(undefined4 *)(param_1 + 0xac) = 0x41055555;
    *(undefined4 *)(param_1 + 0xa8) = 0x40855555;
  }
  return;
}

