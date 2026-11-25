
void __fastcall zlib_tr_flush_block_static_or_dyn(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  iVar10 = 0;
  if (param_1[0x1f] < 1) {
    uVar8 = param_3 + 5;
  }
  else {
    if (*(int *)(*param_1 + 0x2c) == 2) {
      uVar8 = 0;
      puVar4 = (ushort *)(param_1 + 0x23);
      iVar10 = 7;
      do {
        uVar8 = uVar8 + *puVar4;
        puVar4 = puVar4 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      puVar4 = (ushort *)(param_1 + 0x2a);
      iVar10 = 0x79;
      uVar9 = 0;
      do {
        uVar9 = uVar9 + *puVar4;
        puVar4 = puVar4 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      puVar4 = (ushort *)(param_1 + 0xa3);
      iVar10 = 0x80;
      do {
        uVar8 = uVar8 + *puVar4;
        puVar4 = puVar4 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      *(uint *)(*param_1 + 0x2c) = (uint)(uVar8 <= uVar9 >> 2);
    }
    zlib_build_tree();
    zlib_build_tree();
    zlib_scan_tree(param_1[0x2c5]);
    zlib_scan_tree(param_1[0x2c8]);
    zlib_build_tree();
    iVar10 = 0x12;
    do {
      if (*(short *)((int)param_1 + (uint)(byte)(&DAT_00815874)[iVar10] * 4 + 0xa76) != 0) break;
      iVar10 = iVar10 + -1;
    } while (2 < iVar10);
    iVar7 = param_1[0x5a8] + iVar10 * 3 + 0x11;
    param_1[0x5a8] = iVar7;
    uVar9 = iVar7 + 10U >> 3;
    uVar8 = param_1[0x5a9] + 10U >> 3;
    if (uVar9 < uVar8) goto LAB_007358b1;
  }
  uVar9 = uVar8;
LAB_007358b1:
  if ((uVar9 < param_3 + 4U) || (param_2 == 0)) {
    iVar7 = param_1[0x5ad];
    bVar6 = (byte)iVar7;
    if (uVar8 == uVar9) {
      if (iVar7 < 0xe) {
        piVar11 = (int *)&DAT_00815d08;
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(param_4 + 2 << (bVar6 & 0x1f));
        param_1[0x5ad] = iVar7 + 3;
      }
      else {
        piVar11 = (int *)&DAT_00815d08;
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(param_4 + 2 << (bVar6 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
        iVar10 = param_1[5];
        param_1[5] = iVar10 + 1;
        *(undefined1 *)(iVar10 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
        iVar10 = param_1[0x5ad];
        param_1[5] = param_1[5] + 1;
        param_1[0x5ad] = iVar10 + -0xd;
        *(ushort *)(param_1 + 0x5ac) = (ushort)(param_4 + 2) >> (0x10U - (char)iVar10 & 0x1f);
      }
    }
    else {
      if (iVar7 < 0xe) {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(param_4 + 4 << (bVar6 & 0x1f));
        param_1[0x5ad] = iVar7 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(param_4 + 4 << (bVar6 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
        iVar7 = param_1[5];
        param_1[5] = iVar7 + 1;
        *(undefined1 *)(iVar7 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
        iVar7 = param_1[0x5ad];
        param_1[5] = param_1[5] + 1;
        param_1[0x5ad] = iVar7 + -0xd;
        *(ushort *)(param_1 + 0x5ac) = (ushort)(param_4 + 4) >> (0x10U - (char)iVar7 & 0x1f);
      }
      iVar2 = param_1[0x2c5];
      iVar5 = param_1[0x5ad];
      iVar3 = param_1[0x2c8];
      iVar7 = iVar2 + -0x100;
      if (iVar5 < 0xc) {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar7 << ((byte)iVar5 & 0x1f));
        param_1[0x5ad] = iVar5 + 5;
      }
      else {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar7 << ((byte)iVar5 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
        iVar5 = param_1[5];
        param_1[5] = iVar5 + 1;
        *(undefined1 *)(iVar5 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
        iVar5 = param_1[0x5ad];
        param_1[5] = param_1[5] + 1;
        param_1[0x5ad] = iVar5 + -0xb;
        *(ushort *)(param_1 + 0x5ac) = (ushort)iVar7 >> (0x10U - (char)iVar5 & 0x1f);
      }
      iVar7 = param_1[0x5ad];
      if (iVar7 < 0xc) {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar3 << ((byte)iVar7 & 0x1f));
        param_1[0x5ad] = iVar7 + 5;
      }
      else {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar3 << ((byte)iVar7 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
        iVar7 = param_1[5];
        param_1[5] = iVar7 + 1;
        *(undefined1 *)(iVar7 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
        iVar7 = param_1[0x5ad];
        param_1[5] = param_1[5] + 1;
        param_1[0x5ad] = iVar7 + -0xb;
        *(ushort *)(param_1 + 0x5ac) = (ushort)iVar3 >> (0x10U - (char)iVar7 & 0x1f);
      }
      iVar7 = param_1[0x5ad];
      iVar5 = iVar10 + -3;
      if (iVar7 < 0xd) {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
        param_1[0x5ad] = iVar7 + 4;
      }
      else {
        *(ushort *)(param_1 + 0x5ac) =
             *(ushort *)(param_1 + 0x5ac) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
        iVar7 = param_1[5];
        param_1[5] = iVar7 + 1;
        *(undefined1 *)(iVar7 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
        iVar7 = param_1[0x5ad];
        param_1[5] = param_1[5] + 1;
        param_1[0x5ad] = iVar7 + -0xc;
        *(ushort *)(param_1 + 0x5ac) = (ushort)iVar5 >> (0x10U - (char)iVar7 & 0x1f);
      }
      iVar7 = 0;
      if (0 < iVar10 + 1) {
        do {
          iVar5 = param_1[0x5ad];
          if (iVar5 < 0xe) {
            *(ushort *)(param_1 + 0x5ac) =
                 *(ushort *)(param_1 + 0x5ac) |
                 *(short *)((int)param_1 + (uint)(byte)(&DAT_00815874)[iVar7] * 4 + 0xa76) <<
                 ((byte)iVar5 & 0x1f);
            param_1[0x5ad] = iVar5 + 3;
          }
          else {
            uVar1 = *(ushort *)((int)param_1 + (uint)(byte)(&DAT_00815874)[iVar7] * 4 + 0xa76);
            *(ushort *)(param_1 + 0x5ac) =
                 *(ushort *)(param_1 + 0x5ac) | uVar1 << ((byte)iVar5 & 0x1f);
            *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ac];
            iVar5 = param_1[5];
            param_1[5] = iVar5 + 1;
            *(undefined1 *)(iVar5 + 1 + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b1);
            iVar5 = param_1[0x5ad];
            param_1[5] = param_1[5] + 1;
            param_1[0x5ad] = iVar5 + -0xd;
            *(ushort *)(param_1 + 0x5ac) = uVar1 >> (0x10U - (char)iVar5 & 0x1f);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar10 + 1);
      }
      zlib_tr_send_tree(iVar2);
      piVar11 = param_1 + 0x260;
      zlib_tr_send_tree(iVar3);
    }
    zlib_deflate_send_bits(piVar11);
  }
  else {
    zlib_tr_stored_block(param_3,param_4);
  }
  piVar11 = param_1 + 0x23;
  iVar10 = 0x11e;
  do {
    *(undefined2 *)piVar11 = 0;
    piVar11 = piVar11 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar11 = param_1 + 0x260;
  iVar10 = 0x1e;
  do {
    *(undefined2 *)piVar11 = 0;
    piVar11 = piVar11 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar11 = param_1 + 0x29d;
  iVar10 = 0x13;
  do {
    *(undefined2 *)piVar11 = 0;
    piVar11 = piVar11 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  *(undefined2 *)(param_1 + 0x123) = 1;
  param_1[0x5a9] = 0;
  param_1[0x5a8] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5a6] = 0;
  if (param_4 != 0) {
    zlib_Step_2();
  }
  return;
}

