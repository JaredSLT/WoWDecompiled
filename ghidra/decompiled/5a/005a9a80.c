
void __thiscall Blp_Dither565A2(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint local_c;
  uint local_8;
  
  puVar14 = &DAT_00c15c68;
  for (uVar4 = param_4 * 3 + 6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar14 = 0;
    puVar14 = (undefined4 *)((int)puVar14 + 1);
  }
  local_c = 0;
  if (param_5 != 0) {
    do {
      uVar4 = local_c - 1 & 1;
      piVar3 = (int *)(&DAT_00c15c6c + uVar4 * 0x3018);
      *(undefined4 *)(&DAT_00c15c70 + uVar4 * 0x3018) = 0;
      *piVar3 = 0;
      (&DAT_00c15c68)[uVar4 * 0xc06] = 0;
      (&DAT_00c15c7c)[uVar4 * 0xc06] = 0;
      (&DAT_00c15c78)[uVar4 * 0xc06] = 0;
      (&DAT_00c15c74)[uVar4 * 0xc06] = 0;
      local_8 = 0;
      if (param_4 != 0) {
        piVar6 = &DAT_00c15c80 + (local_c & 1) * 0xc06;
        do {
          uVar9 = (uint)*(byte *)(local_8 + param_3);
          iVar10 = (uint)*(byte *)(param_1 + 0x9a + uVar9 * 4) * 0x10000 + (piVar6[-3] >> 4);
          iVar15 = (uint)*(byte *)(param_1 + 0x99 + uVar9 * 4) * 0x10000 + (piVar6[-2] >> 4);
          iVar11 = (uint)*(byte *)(param_1 + 0x98 + uVar9 * 4) * 0x10000 + (piVar6[-1] >> 4);
          uVar16 = iVar15 + 0x20000;
          uVar12 = iVar11 + 0x40000;
          uVar9 = iVar10 + 0x40000;
          iVar5 = (int)uVar9 >> 0x13;
          uVar17 = (int)uVar16 >> 0x12;
          iVar13 = (int)uVar12 >> 0x13;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          else if (0x1f < iVar5) {
            iVar5 = 0x1f;
          }
          if ((int)uVar17 < 0) {
            uVar17 = 0;
          }
          else if (0x3f < (int)uVar17) {
            uVar17 = 0x3f;
          }
          if (iVar13 < 0) {
            iVar13 = 0;
          }
          else if (0x1f < iVar13) {
            iVar13 = 0x1f;
          }
          *(ushort *)(param_2 + local_8 * 2) = (ushort)((iVar5 << 6 | uVar17) << 5) | (ushort)iVar13
          ;
          iVar10 = iVar10 - (uVar9 & 0xfff80000);
          iVar15 = iVar15 - (uVar16 & 0xfffc0000);
          iVar11 = iVar11 - (uVar12 & 0xfff80000);
          *piVar6 = *piVar6 + iVar10 * 7;
          piVar6[1] = piVar6[1] + iVar15 * 7;
          piVar6[2] = piVar6[2] + iVar11 * 7;
          piVar3[-1] = piVar3[-1] + iVar10 * 5;
          *piVar3 = *piVar3 + iVar15 * 5;
          piVar3[1] = piVar3[1] + iVar11 * 5;
          piVar3[2] = piVar3[2] + iVar10 * 3;
          piVar3[3] = piVar3[3] + iVar15 * 3;
          piVar3[4] = piVar3[4] + iVar11 * 3;
          piVar3[6] = iVar15;
          *(int *)(((int)(&DAT_00c15c74 + uVar4 * 0xc06) -
                   (int)(&DAT_00c15c74 + (local_c & 1) * 0xc06)) + (int)piVar6) = iVar10;
          local_8 = local_8 + 1;
          piVar3[7] = iVar11;
          piVar6 = piVar6 + 3;
          piVar3 = piVar3 + 3;
        } while (local_8 < param_4);
      }
      param_3 = param_3 + param_4;
      param_2 = param_2 + param_4 * 2;
      local_c = local_c + 1;
    } while (local_c < param_5);
  }
  param_4 = param_4 * param_5;
  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 == '\x01') {
    uVar4 = 0;
    if (param_4 != 0) {
      do {
        pbVar8 = (byte *)((uVar4 >> 2) + param_2);
        uVar9 = uVar4 >> 3;
        bVar2 = (byte)uVar4;
        uVar12 = uVar4 & 3;
        uVar4 = uVar4 + 1;
        *pbVar8 = ((*(byte *)(uVar9 + param_3) >> (bVar2 & 7)) << 1) <<
                  ((byte)(&DAT_0085c9b4)[uVar12] & 0x1f) | ~(&DAT_0085c9b0)[uVar12] & *pbVar8;
      } while (uVar4 < param_4);
    }
  }
  else if (cVar1 == '\x04') {
    uVar4 = 0;
    if (param_4 != 0) {
      do {
        pbVar8 = (byte *)((uVar4 >> 2) + param_2);
        uVar9 = uVar4 >> 1;
        uVar12 = uVar4 & 1;
        uVar16 = uVar4 & 3;
        uVar4 = uVar4 + 1;
        *pbVar8 = (*(byte *)(uVar9 + param_3) >> ((&DAT_0085c9c8)[uVar12 * 4] & 0x1f)) <<
                  ((byte)(&DAT_0085c9b4)[uVar16] & 0x1f) | ~(&DAT_0085c9b0)[uVar16] & *pbVar8;
      } while (uVar4 < param_4);
      return;
    }
  }
  else if ((cVar1 == '\b') && (uVar4 = 0, param_4 != 0)) {
    do {
      pbVar8 = (byte *)(uVar4 + param_3);
      pbVar7 = (byte *)((uVar4 >> 2) + param_2);
      uVar9 = uVar4 & 3;
      uVar4 = uVar4 + 1;
      *pbVar7 = (*pbVar8 >> 6) << ((byte)(&DAT_0085c9b4)[uVar9] & 0x1f) |
                ~(&DAT_0085c9b0)[uVar9] & *pbVar7;
    } while (uVar4 < param_4);
    return;
  }
  return;
}

