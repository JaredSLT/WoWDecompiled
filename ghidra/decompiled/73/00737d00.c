
void __fastcall BZ2_unRLE_rand_or_plain(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_ECX;
  int iVar8;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  int iVar9;
  
  if ((char)param_1[4] == '\0') {
LAB_00738090:
    if (*(int *)(*param_1 + 0x14) != 0) {
      if (param_1[3] == 0) {
        iVar5 = param_1[0x3e90] + 1;
        if (param_1[0x110] == iVar5) {
          return;
        }
        uVar6 = param_1[0xe];
        *(char *)(param_1 + 2) = (char)param_1[0xf];
        param_1[3] = 1;
        bVar4 = BZ2_decompress_BisectCftab();
        iVar8 = param_1[0x315];
        iVar2 = param_1[0x314];
        param_1[0xe] = (*(byte *)((uVar6 >> 1) + iVar8) >> (((byte)uVar6 & 1) << 2) & 0xf) << 0x10 |
                       (uint)*(ushort *)(iVar2 + uVar6 * 2);
        iVar9 = param_1[0x110];
        param_1[0x110] = iVar9 + 1;
        if (iVar9 + 1 != iVar5) {
          uVar6 = (uint)bVar4;
          if (uVar6 == param_1[0xf]) {
            uVar6 = param_1[0xe];
            param_1[3] = 2;
            bVar4 = BZ2_decompress_BisectCftab();
            param_1[0xe] = (*(byte *)((uVar6 >> 1) + iVar8) >> (((byte)uVar6 & 1) << 2) & 0xf) <<
                           0x10 | (uint)*(ushort *)(iVar2 + uVar6 * 2);
            param_1[0x110] = iVar9 + 2;
            if (iVar9 + 2 == iVar5) goto LAB_00738090;
            uVar6 = (uint)bVar4;
            if (uVar6 == param_1[0xf]) {
              iVar3 = param_1[0xe];
              param_1[3] = 3;
              bVar4 = BZ2_decompress_BisectCftab();
              param_1[0xe] = (*(byte *)((extraout_ECX_02 >> 1) + iVar8) >> (((byte)iVar3 & 1) << 2)
                             & 0xf) << 0x10 | (uint)*(ushort *)(iVar2 + iVar3 * 2);
              param_1[0x110] = iVar9 + 3;
              if (iVar9 + 3 == iVar5) goto LAB_00738090;
              uVar6 = (uint)bVar4;
              if (uVar6 == param_1[0xf]) {
                iVar5 = param_1[0xe];
                bVar4 = BZ2_decompress_BisectCftab();
                param_1[0xe] = (*(byte *)((extraout_ECX_03 >> 1) + iVar8) >>
                                (((byte)iVar5 & 1) << 2) & 0xf) << 0x10 |
                               (uint)*(ushort *)(iVar2 + iVar5 * 2);
                uVar6 = param_1[0xe];
                param_1[3] = bVar4 + 4;
                param_1[0x110] = iVar9 + 4;
                iVar5 = BZ2_decompress_BisectCftab();
                param_1[0xf] = iVar5;
                param_1[0xe] = (*(byte *)((uVar6 >> 1) + iVar8) >> (((byte)uVar6 & 1) << 2) & 0xf)
                               << 0x10 | (uint)*(ushort *)(iVar2 + uVar6 * 2);
                param_1[0x110] = iVar9 + 5;
                goto LAB_00738090;
              }
            }
          }
          param_1[0xf] = uVar6;
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x10) = (char)param_1[2];
        param_1[0x318] =
             *(uint *)(&DAT_008750e8 +
                      (uint)(*(byte *)((int)param_1 + 0xc63) ^ *(byte *)(param_1 + 2)) * 4) ^
             param_1[0x318] << 8;
        param_1[3] = param_1[3] + -1;
        *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          piVar1 = (int *)(*param_1 + 0x1c);
          *piVar1 = *piVar1 + 1;
        }
      }
      goto LAB_00738090;
    }
  }
  else {
    while (*(int *)(*param_1 + 0x14) != 0) {
      if (param_1[3] == 0) {
        iVar5 = param_1[0x3e90] + 1;
        if (param_1[0x110] == iVar5) {
          return;
        }
        iVar8 = param_1[0xe];
        param_1[3] = 1;
        *(char *)(param_1 + 2) = (char)param_1[0xf];
        bVar4 = BZ2_decompress_BisectCftab();
        iVar2 = param_1[0x315];
        param_1[0xe] = (*(byte *)((extraout_ECX >> 1) + iVar2) >> (((byte)iVar8 & 1) << 2) & 0xf) <<
                       0x10 | (uint)*(ushort *)(param_1[0x314] + iVar8 * 2);
        if (param_1[5] == 0) {
          iVar8 = param_1[6] + 1;
          param_1[5] = (&DAT_00875508)[param_1[6]];
          param_1[6] = iVar8;
          if (iVar8 == 0x200) {
            param_1[6] = 0;
          }
        }
        iVar9 = param_1[5] + -1;
        iVar8 = param_1[0x110];
        param_1[5] = iVar9;
        param_1[0x110] = iVar8 + 1;
        if (iVar8 + 1 != iVar5) {
          uVar6 = (uint)(bVar4 ^ iVar9 == 1);
          if (uVar6 == param_1[0xf]) {
            uVar6 = param_1[0xe];
            param_1[3] = 2;
            bVar4 = BZ2_decompress_BisectCftab();
            param_1[0xe] = (*(byte *)((uVar6 >> 1) + iVar2) >> (((byte)uVar6 & 1) << 2) & 0xf) <<
                           0x10 | (uint)*(ushort *)(param_1[0x314] + uVar6 * 2);
            if (iVar9 == 0) {
              iVar9 = param_1[6] + 1;
              param_1[5] = (&DAT_00875508)[param_1[6]];
              param_1[6] = iVar9;
              if (iVar9 == 0x200) {
                param_1[6] = 0;
              }
            }
            iVar9 = param_1[5] + -1;
            param_1[5] = iVar9;
            param_1[0x110] = iVar8 + 2;
            if (iVar8 + 2 != iVar5) {
              uVar6 = (uint)(bVar4 ^ iVar9 == 1);
              if (uVar6 == param_1[0xf]) {
                iVar3 = param_1[0xe];
                param_1[3] = 3;
                bVar4 = BZ2_decompress_BisectCftab();
                param_1[0xe] = (*(byte *)((extraout_ECX_00 >> 1) + iVar2) >>
                                (((byte)iVar3 & 1) << 2) & 0xf) << 0x10 |
                               (uint)*(ushort *)(param_1[0x314] + iVar3 * 2);
                if (iVar9 == 0) {
                  iVar9 = param_1[6] + 1;
                  param_1[5] = (&DAT_00875508)[param_1[6]];
                  param_1[6] = iVar9;
                  if (iVar9 == 0x200) {
                    param_1[6] = 0;
                  }
                }
                iVar9 = param_1[5] + -1;
                param_1[5] = iVar9;
                param_1[0x110] = iVar8 + 3;
                if (iVar8 + 3 != iVar5) {
                  uVar6 = (uint)(bVar4 ^ iVar9 == 1);
                  if (uVar6 == param_1[0xf]) {
                    iVar5 = param_1[0xe];
                    bVar4 = BZ2_decompress_BisectCftab();
                    param_1[0xe] = (*(byte *)((extraout_ECX_01 >> 1) + iVar2) >>
                                    (((byte)iVar5 & 1) << 2) & 0xf) << 0x10 |
                                   (uint)*(ushort *)(param_1[0x314] + iVar5 * 2);
                    if (iVar9 == 0) {
                      iVar5 = param_1[6] + 1;
                      param_1[5] = (&DAT_00875508)[param_1[6]];
                      param_1[6] = iVar5;
                      if (iVar5 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    uVar6 = param_1[0xe];
                    iVar5 = param_1[5] + -1;
                    param_1[5] = iVar5;
                    param_1[0x110] = iVar8 + 4;
                    param_1[3] = (iVar5 == 1 ^ bVar4) + 4;
                    uVar7 = BZ2_decompress_BisectCftab();
                    param_1[0xf] = uVar7;
                    param_1[0xe] = (*(byte *)((uVar6 >> 1) + iVar2) >> (((byte)uVar6 & 1) << 2) &
                                   0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar6 * 2);
                    if (iVar5 == 0) {
                      iVar5 = param_1[6] + 1;
                      param_1[5] = (&DAT_00875508)[param_1[6]];
                      param_1[6] = iVar5;
                      if (iVar5 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    iVar5 = param_1[5];
                    param_1[5] = iVar5 + -1;
                    param_1[0xf] = iVar5 + -1 == 1 ^ uVar7;
                    param_1[0x110] = iVar8 + 5;
                  }
                  else {
                    param_1[0xf] = uVar6;
                  }
                }
              }
              else {
                param_1[0xf] = uVar6;
              }
            }
          }
          else {
            param_1[0xf] = uVar6;
          }
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x10) = (char)param_1[2];
        param_1[0x318] =
             *(uint *)(&DAT_008750e8 +
                      (uint)(*(byte *)((int)param_1 + 0xc63) ^ *(byte *)(param_1 + 2)) * 4) ^
             param_1[0x318] << 8;
        param_1[3] = param_1[3] + -1;
        *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          piVar1 = (int *)(*param_1 + 0x1c);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
  return;
}

