
void __thiscall Blp_Dither4444(int param_1,ushort *param_2,byte *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint local_14;
  ushort *local_c;
  uint local_8;
  
  local_c = param_2;
  puVar12 = &DAT_00c0fc10;
  for (uVar5 = param_4 * 3 + 6 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar12 = 0;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  local_14 = 0;
  if (param_5 != 0) {
    do {
      uVar5 = local_14 - 1 & 1;
      piVar4 = (int *)(&DAT_00c0fc14 + uVar5 * 0x3018);
      *(undefined4 *)(&DAT_00c0fc18 + uVar5 * 0x3018) = 0;
      *piVar4 = 0;
      (&DAT_00c0fc10)[uVar5 * 0xc06] = 0;
      (&DAT_00c0fc24)[uVar5 * 0xc06] = 0;
      (&DAT_00c0fc20)[uVar5 * 0xc06] = 0;
      (&DAT_00c0fc1c)[uVar5 * 0xc06] = 0;
      local_8 = 0;
      if (param_4 != 0) {
        piVar7 = &DAT_00c0fc28 + (local_14 & 1) * 0xc06;
        do {
          pbVar2 = (byte *)(param_1 + 0x98 + (uint)param_3[local_8] * 4);
          iVar8 = (uint)*(byte *)(param_1 + 0x9a + (uint)param_3[local_8] * 4) * 0x10000 +
                  (piVar7[-3] >> 4);
          iVar9 = (uint)pbVar2[1] * 0x10000 + (piVar7[-2] >> 4);
          iVar13 = (uint)*pbVar2 * 0x10000 + (piVar7[-1] >> 4);
          uVar14 = iVar13 + 0x80000;
          uVar10 = iVar9 + 0x80000;
          uVar1 = iVar8 + 0x80000;
          iVar6 = (int)uVar1 >> 0x14;
          uVar15 = (int)uVar10 >> 0x14;
          iVar11 = (int)uVar14 >> 0x14;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          else if (0xf < iVar6) {
            iVar6 = 0xf;
          }
          if ((int)uVar15 < 0) {
            uVar15 = 0;
          }
          else if (0xf < (int)uVar15) {
            uVar15 = 0xf;
          }
          if (iVar11 < 0) {
            iVar11 = 0;
          }
          else if (0xf < iVar11) {
            iVar11 = 0xf;
          }
          local_c[local_8] = (ushort)((iVar6 << 4 | uVar15) << 4) | (ushort)iVar11;
          iVar8 = iVar8 - (uVar1 & 0xfff00000);
          iVar9 = iVar9 - (uVar10 & 0xfff00000);
          iVar13 = iVar13 - (uVar14 & 0xfff00000);
          *piVar7 = *piVar7 + iVar8 * 7;
          piVar7[1] = piVar7[1] + iVar9 * 7;
          piVar7[2] = piVar7[2] + iVar13 * 7;
          piVar4[-1] = piVar4[-1] + iVar8 * 5;
          *piVar4 = *piVar4 + iVar9 * 5;
          piVar4[1] = piVar4[1] + iVar13 * 5;
          piVar4[2] = piVar4[2] + iVar8 * 3;
          piVar4[3] = piVar4[3] + iVar9 * 3;
          piVar4[4] = piVar4[4] + iVar13 * 3;
          piVar4[6] = iVar9;
          *(int *)(((int)(&DAT_00c0fc1c + uVar5 * 0xc06) -
                   (int)(&DAT_00c0fc1c + (local_14 & 1) * 0xc06)) + (int)piVar7) = iVar8;
          local_8 = local_8 + 1;
          piVar4[7] = iVar13;
          piVar7 = piVar7 + 3;
          piVar4 = piVar4 + 3;
        } while (local_8 < param_4);
      }
      local_c = local_c + param_4;
      param_3 = param_3 + param_4;
      local_14 = local_14 + 1;
    } while (local_14 < param_5);
  }
  param_4 = param_4 * param_5;
  cVar3 = *(char *)(param_1 + 0xd);
  if (cVar3 == '\x01') {
    uVar5 = 1;
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *param_2 = *param_2 | *(ushort *)(&DAT_0085c8c4 + (*param_3 & uVar5) * 2);
      uVar5 = uVar5 << 1;
      param_2 = param_2 + 1;
      if (0xff < uVar5) {
        uVar5 = 1;
        param_3 = param_3 + 1;
      }
    }
  }
  else if (cVar3 == '\x04') {
    uVar5 = 0;
    if (param_4 != 0) {
      do {
        if ((uVar5 & 1) == 0) {
          *param_2 = *param_2 | (ushort)*param_3 << 0xc;
        }
        else {
          *param_2 = *param_2 | (ushort)(*param_3 & 0xf0) << 8;
          param_3 = param_3 + 1;
        }
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
      return;
    }
  }
  else if ((cVar3 == '\b') && (param_4 != 0)) {
    do {
      *param_2 = *param_2 | (*param_3 & 0xf0) << 8;
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
    return;
  }
  return;
}

