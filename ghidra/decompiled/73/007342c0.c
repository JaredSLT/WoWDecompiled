
byte __fastcall zlib_deflate_fill_then_flush(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_c;
  
  local_c = 0;
LAB_007342d5:
  do {
    uVar7 = param_1[0x1b];
    if (uVar7 < 0x106) {
      zlib_deflate_fill_window();
      uVar7 = param_1[0x1b];
      if ((uVar7 < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (uVar7 == 0) {
        if (param_1[0x18] != 0) {
          bVar10 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
          *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
          *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
          param_1[0x5a6] = param_1[0x5a6] + 1;
          *(short *)(param_1 + bVar10 + 0x23) = (short)param_1[bVar10 + 0x23] + 1;
          param_1[0x18] = 0;
        }
        zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],param_2 == 4);
        iVar8 = *param_1;
        param_1[0x15] = param_1[0x19];
        uVar7 = *(uint *)(*(int *)(iVar8 + 0x1c) + 0x14);
        if (*(uint *)(iVar8 + 0x10) < uVar7) {
          uVar7 = *(uint *)(iVar8 + 0x10);
        }
        if (uVar7 != 0) {
          puVar11 = *(undefined4 **)(*(int *)(iVar8 + 0x1c) + 0x10);
          puVar12 = *(undefined4 **)(iVar8 + 0xc);
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar7;
          piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar7;
          *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar7;
          *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - uVar7;
          piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar7;
          iVar8 = *(int *)(iVar8 + 0x1c);
          if (*(int *)(iVar8 + 0x14) == 0) {
            *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    if (2 < uVar7) {
      uVar7 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar7;
      *(undefined2 *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2) =
           *(undefined2 *)(param_1[0xf] + uVar7 * 2);
      local_c = (uint)*(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2);
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
    }
    uVar7 = param_1[0x16];
    param_1[0x17] = param_1[0x1a];
    param_1[0x1c] = uVar7;
    param_1[0x16] = 2;
    if (((local_c != 0) && (uVar7 < (uint)param_1[0x1e])) &&
       (param_1[0x19] - local_c <= param_1[9] - 0x106U)) {
      if (param_1[0x20] < 2) {
        iVar8 = zlib_deflate_longest_match();
LAB_007343b0:
        param_1[0x16] = iVar8;
      }
      else if ((param_1[0x20] == 3) && (param_1[0x19] - local_c == 1)) {
        iVar8 = zlib_Step();
        goto LAB_007343b0;
      }
      if (((uint)param_1[0x16] < 6) &&
         ((param_1[0x20] == 1 ||
          ((param_1[0x16] == 3 && (0x1000 < (uint)(param_1[0x19] - param_1[0x1a]))))))) {
        param_1[0x16] = 2;
      }
    }
    if (((uint)param_1[0x1c] < 3) || ((uint)param_1[0x1c] < (uint)param_1[0x16])) {
      if (param_1[0x18] == 0) {
        param_1[0x18] = 1;
        param_1[0x19] = param_1[0x19] + 1;
        param_1[0x1b] = param_1[0x1b] + -1;
        goto LAB_007342d5;
      }
      bVar10 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar10 + 0x23) = (short)param_1[bVar10 + 0x23] + 1;
      if (param_1[0x5a6] == param_1[0x5a5] + -1) {
        zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],0);
        iVar8 = *param_1;
        param_1[0x15] = param_1[0x19];
        uVar7 = *(uint *)(*(int *)(iVar8 + 0x1c) + 0x14);
        if (*(uint *)(iVar8 + 0x10) < uVar7) {
          uVar7 = *(uint *)(iVar8 + 0x10);
        }
        if (uVar7 != 0) {
          puVar11 = *(undefined4 **)(*(int *)(iVar8 + 0x1c) + 0x10);
          puVar12 = *(undefined4 **)(iVar8 + 0xc);
          for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar7;
          piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar7;
          *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar7;
          *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - uVar7;
          piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar7;
          iVar8 = *(int *)(iVar8 + 0x1c);
          if (*(int *)(iVar8 + 0x14) == 0) {
            *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
          }
        }
      }
      param_1[0x19] = param_1[0x19] + 1;
      param_1[0x1b] = param_1[0x1b] + -1;
    }
    else {
      iVar8 = param_1[0x1b];
      iVar2 = param_1[0x19];
      sVar5 = (short)param_1[0x19] - (short)param_1[0x17];
      bVar10 = (char)param_1[0x1c] - 3;
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar5 + -1;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar10;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      uVar6 = sVar5 - 2;
      *(short *)(param_1 + (byte)(&DAT_00815f80)[bVar10] + 0x124) =
           (short)param_1[(byte)(&DAT_00815f80)[bVar10] + 0x124] + 1;
      if (uVar6 < 0x100) {
        bVar10 = (&DAT_00815d80)[uVar6];
      }
      else {
        bVar10 = (&DAT_00815e80)[uVar6 >> 7];
      }
      *(short *)(param_1 + bVar10 + 0x260) = (short)param_1[bVar10 + 0x260] + 1;
      iVar3 = param_1[0x5a5];
      iVar4 = param_1[0x5a6];
      param_1[0x1b] = param_1[0x1b] + (1 - param_1[0x1c]);
      param_1[0x1c] = param_1[0x1c] + -2;
      do {
        uVar7 = param_1[0x19] + 1;
        param_1[0x19] = uVar7;
        if (uVar7 <= (uint)(iVar2 + -3 + iVar8)) {
          uVar9 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
                  (uint)*(byte *)(param_1[0xc] + 2 + uVar7)) & param_1[0x13];
          param_1[0x10] = uVar9;
          *(undefined2 *)(param_1[0xe] + (uVar7 & param_1[0xb]) * 2) =
               *(undefined2 *)(param_1[0xf] + uVar9 * 2);
          local_c = (uint)*(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2);
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
        }
        piVar1 = param_1 + 0x1c;
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar8 = param_1[0x19];
      param_1[0x18] = 0;
      param_1[0x16] = 2;
      param_1[0x19] = iVar8 + 1;
      if (iVar4 != iVar3 + -1) goto LAB_007342d5;
      zlib_tr_flush_block_static_or_dyn((iVar8 + 1) - param_1[0x15],0);
      iVar8 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar7 = *(uint *)(*(int *)(iVar8 + 0x1c) + 0x14);
      if (*(uint *)(iVar8 + 0x10) < uVar7) {
        uVar7 = *(uint *)(iVar8 + 0x10);
      }
      if (uVar7 != 0) {
        puVar11 = *(undefined4 **)(*(int *)(iVar8 + 0x1c) + 0x10);
        puVar12 = *(undefined4 **)(iVar8 + 0xc);
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar9 = uVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + uVar7;
        piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar7;
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar7;
        *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - uVar7;
        piVar1 = (int *)(*(int *)(iVar8 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar7;
        iVar8 = *(int *)(iVar8 + 0x1c);
        if (*(int *)(iVar8 + 0x14) == 0) {
          *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 8);
        }
      }
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return 0;
    }
  } while( true );
}

