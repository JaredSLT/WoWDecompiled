
void __fastcall zlib_tr_send_tree(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_14;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  iVar3 = 7;
  iVar8 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar3 = 0x8a;
    iVar8 = 3;
  }
  if (-1 < param_3) {
    puVar4 = (ushort *)(param_2 + 6);
    local_14 = param_3 + 1;
    iVar6 = 0;
    local_8 = (uint)*(ushort *)(param_2 + 2);
    do {
      uVar5 = (uint)*puVar4;
      iVar7 = iVar6 + 1;
      if ((iVar3 <= iVar7) || (local_8 != uVar5)) {
        if (iVar7 < iVar8) {
          do {
            uVar9 = (uint)*(ushort *)(param_1 + 0xa76 + local_8 * 4);
            iVar3 = *(int *)(param_1 + 0x16b4);
            if ((int)(0x10 - uVar9) < iVar3) {
              uVar1 = *(ushort *)(param_1 + 0xa74 + local_8 * 4);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar3 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar3 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar3;
              *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              iVar3 = *(int *)(param_1 + 0x16b4) + -0x10;
              *(ushort *)(param_1 + 0x16b0) =
                   uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) |
                   *(short *)(param_1 + 0xa74 + local_8 * 4) << ((byte)iVar3 & 0x1f);
            }
            iVar7 = iVar7 + -1;
            *(uint *)(param_1 + 0x16b4) = iVar3 + uVar9;
          } while (iVar7 != 0);
        }
        else if (local_8 == 0) {
          iVar3 = *(int *)(param_1 + 0x16b4);
          bVar2 = (byte)iVar3;
          if (iVar7 < 0xb) {
            uVar9 = (uint)*(ushort *)(param_1 + 0xaba);
            if ((int)(0x10 - uVar9) < iVar3) {
              uVar1 = *(ushort *)(param_1 + 0xab8);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar3 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar3;
              *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              iVar3 = *(int *)(param_1 + 0x16b4);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(uint *)(param_1 + 0x16b4) = iVar3 + -0x10 + uVar9;
              *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar3 & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | *(short *)(param_1 + 0xab8) << (bVar2 & 0x1f);
              *(uint *)(param_1 + 0x16b4) = iVar3 + uVar9;
            }
            iVar3 = *(int *)(param_1 + 0x16b4);
            if (iVar3 < 0xe) {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 + -2 << ((byte)iVar3 & 0x1f));
              iVar3 = iVar3 + 3;
LAB_007367d4:
              *(int *)(param_1 + 0x16b4) = iVar3;
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 + -2 << ((byte)iVar3 & 0x1f));
              *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar3 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar3;
              *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              iVar3 = *(int *)(param_1 + 0x16b4);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x16b4) = iVar3 + -0xd;
              *(ushort *)(param_1 + 0x16b0) = (ushort)(iVar6 + -2) >> (0x10U - (char)iVar3 & 0x1f);
            }
          }
          else {
            uVar9 = (uint)*(ushort *)(param_1 + 0xabe);
            if ((int)(0x10 - uVar9) < iVar3) {
              uVar1 = *(ushort *)(param_1 + 0xabc);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar3 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar3;
              *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              iVar3 = *(int *)(param_1 + 0x16b4);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(uint *)(param_1 + 0x16b4) = iVar3 + -0x10 + uVar9;
              *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar3 & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | *(short *)(param_1 + 0xabc) << (bVar2 & 0x1f);
              *(uint *)(param_1 + 0x16b4) = iVar3 + uVar9;
            }
            iVar3 = *(int *)(param_1 + 0x16b4);
            if (iVar3 < 10) {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 + -10 << ((byte)iVar3 & 0x1f));
              iVar3 = iVar3 + 7;
              goto LAB_007367d4;
            }
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 + -10 << ((byte)iVar3 & 0x1f));
            *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar3 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar3;
            *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            iVar3 = *(int *)(param_1 + 0x16b4);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x16b4) = iVar3 + -9;
            *(ushort *)(param_1 + 0x16b0) = (ushort)(iVar6 + -10) >> (0x10U - (char)iVar3 & 0x1f);
          }
        }
        else {
          if (local_8 != local_c) {
            uVar9 = (uint)*(ushort *)(param_1 + 0xa76 + local_8 * 4);
            iVar3 = *(int *)(param_1 + 0x16b4);
            iVar7 = iVar6;
            if ((int)(0x10 - uVar9) < iVar3) {
              uVar1 = *(ushort *)(param_1 + 0xa74 + local_8 * 4);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar3 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar3 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar3;
              *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              iVar3 = *(int *)(param_1 + 0x16b4);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(uint *)(param_1 + 0x16b4) = iVar3 + -0x10 + uVar9;
              *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar3 & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) |
                   *(short *)(param_1 + 0xa74 + local_8 * 4) << ((byte)iVar3 & 0x1f);
              *(uint *)(param_1 + 0x16b4) = iVar3 + uVar9;
            }
          }
          uVar9 = (uint)*(ushort *)(param_1 + 0xab6);
          iVar3 = *(int *)(param_1 + 0x16b4);
          if ((int)(0x10 - uVar9) < iVar3) {
            uVar1 = *(ushort *)(param_1 + 0xab4);
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar3 & 0x1f);
            *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar3 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar3;
            *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            iVar3 = *(int *)(param_1 + 0x16b4);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(uint *)(param_1 + 0x16b4) = iVar3 + -0x10 + uVar9;
            *(ushort *)(param_1 + 0x16b0) = uVar1 >> (0x10U - (char)iVar3 & 0x1f);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | *(short *)(param_1 + 0xab4) << ((byte)iVar3 & 0x1f)
            ;
            *(uint *)(param_1 + 0x16b4) = iVar3 + uVar9;
          }
          iVar3 = *(int *)(param_1 + 0x16b4);
          if (iVar3 < 0xf) {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar7 + -3 << ((byte)iVar3 & 0x1f));
            iVar3 = iVar3 + 2;
            goto LAB_007367d4;
          }
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar7 + -3 << ((byte)iVar3 & 0x1f));
          *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar3 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar3;
          *(undefined1 *)(iVar3 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          iVar3 = *(int *)(param_1 + 0x16b4);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x16b4) = iVar3 + -0xe;
          *(ushort *)(param_1 + 0x16b0) = (ushort)(iVar7 + -3) >> (0x10U - (char)iVar3 & 0x1f);
        }
        iVar7 = 0;
        local_c = local_8;
        if (uVar5 == 0) {
          iVar3 = 0x8a;
          iVar8 = 3;
        }
        else if (local_8 == uVar5) {
          iVar3 = 6;
          iVar8 = 3;
        }
        else {
          iVar3 = 7;
          iVar8 = 4;
        }
      }
      puVar4 = puVar4 + 2;
      local_14 = local_14 + -1;
      iVar6 = iVar7;
      local_8 = uVar5;
    } while (local_14 != 0);
  }
  return;
}

