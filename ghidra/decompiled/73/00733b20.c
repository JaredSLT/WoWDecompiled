
void __fastcall zlib_deflate_fill_window(int *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  uVar2 = param_1[9];
  do {
    uVar8 = (param_1[0xd] - param_1[0x1b]) - param_1[0x19];
    if ((uVar2 - 0x106) + param_1[9] <= (uint)param_1[0x19]) {
      puVar13 = (undefined4 *)(param_1[0xc] + uVar2);
      puVar14 = (undefined4 *)param_1[0xc];
      for (uVar9 = uVar2 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar9 = uVar2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
        puVar13 = (undefined4 *)((int)puVar13 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      param_1[0x1a] = param_1[0x1a] - uVar2;
      iVar12 = param_1[0x11];
      param_1[0x15] = param_1[0x15] - uVar2;
      param_1[0x19] = param_1[0x19] - uVar2;
      psVar10 = (short *)(param_1[0xf] + iVar12 * 2);
      do {
        puVar1 = (ushort *)(psVar10 + -1);
        psVar10 = psVar10 + -1;
        if (*puVar1 < uVar2) {
          sVar7 = 0;
        }
        else {
          sVar7 = *puVar1 - (short)uVar2;
        }
        iVar12 = iVar12 + -1;
        *psVar10 = sVar7;
      } while (iVar12 != 0);
      psVar10 = (short *)(param_1[0xe] + uVar2 * 2);
      uVar9 = uVar2;
      do {
        puVar1 = (ushort *)(psVar10 + -1);
        psVar10 = psVar10 + -1;
        if (*puVar1 < uVar2) {
          sVar7 = 0;
        }
        else {
          sVar7 = *puVar1 - (short)uVar2;
        }
        uVar9 = uVar9 - 1;
        *psVar10 = sVar7;
      } while (uVar9 != 0);
      uVar8 = uVar8 + uVar2;
    }
    piVar3 = (int *)*param_1;
    if (piVar3[1] == 0) {
      return;
    }
    iVar12 = param_1[0x19];
    iVar4 = param_1[0x1b];
    iVar5 = param_1[0xc];
    uVar9 = piVar3[1];
    uVar11 = uVar9;
    if (uVar8 < uVar9) {
      uVar11 = uVar8;
    }
    if (uVar11 == 0) {
      uVar11 = 0;
    }
    else {
      piVar3[1] = uVar9 - uVar11;
      if (*(int *)(piVar3[7] + 0x18) == 1) {
        iVar6 = zlib_adler32(uVar11);
LAB_00733c29:
        piVar3[0xc] = iVar6;
      }
      else if (*(int *)(piVar3[7] + 0x18) == 2) {
        iVar6 = zlib_crc32(uVar11);
        goto LAB_00733c29;
      }
      puVar13 = (undefined4 *)*piVar3;
      puVar14 = (undefined4 *)(iVar4 + iVar12 + iVar5);
      for (uVar8 = uVar11 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar8 = uVar11 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar13;
        puVar13 = (undefined4 *)((int)puVar13 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      *piVar3 = *piVar3 + uVar11;
      piVar3[2] = piVar3[2] + uVar11;
    }
    uVar11 = param_1[0x1b] + uVar11;
    param_1[0x1b] = uVar11;
    if (2 < uVar11) {
      uVar8 = (uint)*(byte *)(param_1[0x19] + param_1[0xc]);
      param_1[0x10] = uVar8;
      param_1[0x10] =
           (uVar8 << ((byte)param_1[0x14] & 0x1f) ^
           (uint)((byte *)(param_1[0x19] + param_1[0xc]))[1]) & param_1[0x13];
    }
    if (0x105 < uVar11) {
      return;
    }
    if (*(int *)(*param_1 + 4) == 0) {
      return;
    }
  } while( true );
}

