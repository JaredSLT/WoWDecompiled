
void __fastcall zlib_deflate_send_bits(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1698) != 0) {
    do {
      uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x169c) + uVar3 * 2);
      uVar8 = (uint)*(byte *)(uVar3 + *(int *)(param_1 + 0x1690));
      uVar3 = uVar3 + 1;
      if (uVar10 == 0) {
        uVar10 = (uint)*(ushort *)(param_2 + 2 + uVar8 * 4);
        iVar4 = *(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar10) < iVar4) {
          uVar1 = *(ushort *)(param_2 + uVar8 * 4);
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar4 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar4;
          *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          iVar4 = *(int *)(param_1 + 0x16b4) + -0x10 + uVar10;
          *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f)
          ;
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) |
               *(short *)(param_2 + uVar8 * 4) << ((byte)iVar4 & 0x1f);
          iVar4 = iVar4 + uVar10;
        }
LAB_00736c1a:
        *(int *)(param_1 + 0x16b4) = iVar4;
      }
      else {
        uVar7 = (uint)(byte)(&DAT_00815f80)[uVar8];
        uVar5 = (uint)*(ushort *)(param_2 + 0x406 + uVar7 * 4);
        bVar2 = (byte)*(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar5) < *(int *)(param_1 + 0x16b4)) {
          uVar1 = *(ushort *)(param_2 + 0x404 + uVar7 * 4);
          *(ushort *)(param_1 + 0x16b0) = *(ushort *)(param_1 + 0x16b0) | uVar1 << (bVar2 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar4 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar4;
          *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          iVar4 = *(int *)(param_1 + 0x16b4);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(uint *)(param_1 + 0x16b4) = iVar4 + -0x10 + uVar5;
          *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar4 & 0x1f);
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) |
               *(short *)(param_2 + 0x404 + uVar7 * 4) << (bVar2 & 0x1f);
          *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar5;
        }
        iVar4 = *(int *)(&DAT_00815738 + uVar7 * 4);
        if (iVar4 != 0) {
          iVar9 = uVar8 - *(int *)(&DAT_00816080 + uVar7 * 4);
          iVar6 = *(int *)(param_1 + 0x16b4);
          if (0x10 - iVar4 < iVar6) {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar9 << ((byte)iVar6 & 0x1f));
            *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar6 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar6;
            *(undefined1 *)(iVar6 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            iVar6 = *(int *)(param_1 + 0x16b4);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x16b4) = iVar6 + -0x10 + iVar4;
            *(ushort *)(param_1 + 0x16b0) = (ushort)iVar9 >> (0x10U - (char)iVar6 & 0x1f);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar9 << ((byte)iVar6 & 0x1f));
            *(int *)(param_1 + 0x16b4) = iVar6 + iVar4;
          }
        }
        uVar8 = uVar10 - 1;
        if (uVar8 < 0x100) {
          bVar2 = (&DAT_00815d7f)[uVar10];
        }
        else {
          bVar2 = (&DAT_00815e80)[uVar8 >> 7];
        }
        uVar5 = (uint)bVar2;
        uVar10 = (uint)*(ushort *)(param_3 + 2 + uVar5 * 4);
        iVar4 = *(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar10) < iVar4) {
          uVar1 = *(ushort *)(param_3 + uVar5 * 4);
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar4 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar4;
          *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          iVar4 = *(int *)(param_1 + 0x16b4);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(uint *)(param_1 + 0x16b4) = iVar4 + -0x10 + uVar10;
          *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar4 & 0x1f);
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) |
               *(short *)(param_3 + uVar5 * 4) << ((byte)iVar4 & 0x1f);
          *(uint *)(param_1 + 0x16b4) = iVar4 + uVar10;
        }
        iVar4 = *(int *)(&DAT_008157b0 + uVar5 * 4);
        if (iVar4 != 0) {
          iVar9 = uVar8 - *(int *)(&DAT_008160f8 + uVar5 * 4);
          iVar6 = *(int *)(param_1 + 0x16b4);
          if (0x10 - iVar4 < iVar6) {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar9 << ((byte)iVar6 & 0x1f));
            *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar6 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar6;
            *(undefined1 *)(iVar6 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            iVar4 = *(int *)(param_1 + 0x16b4) + -0x10 + iVar4;
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)iVar9 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar9 << ((byte)iVar6 & 0x1f));
            iVar4 = iVar6 + iVar4;
          }
          goto LAB_00736c1a;
        }
      }
    } while (uVar3 < *(uint *)(param_1 + 0x1698));
  }
  uVar3 = (uint)*(ushort *)(param_2 + 0x402);
  iVar4 = *(int *)(param_1 + 0x16b4);
  if (iVar4 <= (int)(0x10 - uVar3)) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | *(short *)(param_2 + 0x400) << ((byte)iVar4 & 0x1f);
    *(uint *)(param_1 + 0x16b4) = iVar4 + uVar3;
    *(uint *)(param_1 + 0x16ac) = (uint)*(ushort *)(param_2 + 0x402);
    return;
  }
  uVar1 = *(ushort *)(param_2 + 0x400);
  *(ushort *)(param_1 + 0x16b0) = *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
  *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
       *(undefined1 *)(param_1 + 0x16b0);
  iVar4 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar4;
  *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  iVar4 = *(int *)(param_1 + 0x16b4);
  *(uint *)(param_1 + 0x16b4) = iVar4 + -0x10 + uVar3;
  *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar4 & 0x1f);
  *(uint *)(param_1 + 0x16ac) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}

