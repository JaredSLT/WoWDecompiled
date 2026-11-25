
byte __fastcall zlib_deflate_fill_then_flush_tail(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint local_c;
  
  local_c = 0;
  do {
    uVar4 = param_1[0x1b];
    if (uVar4 < 0x106) {
      zlib_deflate_fill_window();
      uVar4 = param_1[0x1b];
      if ((uVar4 < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (uVar4 == 0) {
        zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],param_2 == 4);
        iVar5 = *param_1;
        param_1[0x15] = param_1[0x19];
        uVar4 = *(uint *)(*(int *)(iVar5 + 0x1c) + 0x14);
        if (*(uint *)(iVar5 + 0x10) < uVar4) {
          uVar4 = *(uint *)(iVar5 + 0x10);
        }
        if (uVar4 != 0) {
          puVar9 = *(undefined4 **)(*(int *)(iVar5 + 0x1c) + 0x10);
          puVar10 = *(undefined4 **)(iVar5 + 0xc);
          for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar4;
          piVar1 = (int *)(*(int *)(iVar5 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar4;
          *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar4;
          *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar4;
          piVar1 = (int *)(*(int *)(iVar5 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar4;
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (*(int *)(iVar5 + 0x14) == 0) {
            *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    if (2 < uVar4) {
      uVar4 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar4;
      *(undefined2 *)(param_1[0xe] + (param_1[0xb] & param_1[0x19]) * 2) =
           *(undefined2 *)(param_1[0xf] + uVar4 * 2);
      local_c = (uint)*(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2);
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
    }
    if ((local_c != 0) && (param_1[0x19] - local_c <= param_1[9] - 0x106U)) {
      if (param_1[0x20] < 2) {
        iVar5 = zlib_deflate_longest_match();
      }
      else {
        if ((param_1[0x20] != 3) || (param_1[0x19] - local_c != 1)) goto LAB_00733d87;
        iVar5 = zlib_Step();
      }
      param_1[0x16] = iVar5;
    }
LAB_00733d87:
    if ((uint)param_1[0x16] < 3) {
      bVar6 = *(byte *)(param_1[0x19] + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar6;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar6 + 0x23) = (short)param_1[bVar6 + 0x23] + 1;
      bVar11 = param_1[0x5a6] == param_1[0x5a5] + -1;
      param_1[0x1b] = param_1[0x1b] + -1;
LAB_00733f35:
      param_1[0x19] = param_1[0x19] + 1;
    }
    else {
      sVar2 = (short)param_1[0x19] - (short)param_1[0x1a];
      bVar6 = (char)param_1[0x16] - 3;
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar2;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar6;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      uVar3 = sVar2 - 1;
      *(short *)(param_1 + (byte)(&DAT_00815f80)[bVar6] + 0x124) =
           (short)param_1[(byte)(&DAT_00815f80)[bVar6] + 0x124] + 1;
      if (uVar3 < 0x100) {
        bVar6 = (&DAT_00815d80)[uVar3];
      }
      else {
        bVar6 = (&DAT_00815e80)[uVar3 >> 7];
      }
      *(short *)(param_1 + bVar6 + 0x260) = (short)param_1[bVar6 + 0x260] + 1;
      iVar5 = param_1[0x1b];
      bVar11 = param_1[0x5a6] == param_1[0x5a5] + -1;
      uVar4 = param_1[0x16];
      param_1[0x1b] = iVar5 - uVar4;
      if ((uVar4 <= (uint)param_1[0x1e]) && (2 < iVar5 - uVar4)) {
        param_1[0x16] = uVar4 - 1;
        do {
          iVar5 = param_1[0x19];
          uVar7 = iVar5 + 1;
          param_1[0x19] = uVar7;
          uVar4 = ((uint)*(byte *)(iVar5 + 3 + param_1[0xc]) ^
                  param_1[0x10] << ((byte)param_1[0x14] & 0x1f)) & param_1[0x13];
          param_1[0x10] = uVar4;
          *(undefined2 *)(param_1[0xe] + (param_1[0xb] & uVar7) * 2) =
               *(undefined2 *)(param_1[0xf] + uVar4 * 2);
          local_c = (uint)*(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2);
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
          piVar1 = param_1 + 0x16;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        goto LAB_00733f35;
      }
      pbVar8 = (byte *)(param_1[0xc] + param_1[0x19] + uVar4);
      param_1[0x19] = param_1[0x19] + uVar4;
      param_1[0x16] = 0;
      uVar4 = (uint)*pbVar8;
      param_1[0x10] = uVar4;
      param_1[0x10] = (uVar4 << ((byte)param_1[0x14] & 0x1f) ^ (uint)pbVar8[1]) & param_1[0x13];
    }
    if (bVar11) {
      zlib_tr_flush_block_static_or_dyn(param_1[0x19] - param_1[0x15],0);
      iVar5 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar4 = *(uint *)(*(int *)(iVar5 + 0x1c) + 0x14);
      if (*(uint *)(iVar5 + 0x10) < uVar4) {
        uVar4 = *(uint *)(iVar5 + 0x10);
      }
      if (uVar4 != 0) {
        puVar9 = *(undefined4 **)(*(int *)(iVar5 + 0x1c) + 0x10);
        puVar10 = *(undefined4 **)(iVar5 + 0xc);
        for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar4;
        piVar1 = (int *)(*(int *)(iVar5 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar4;
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar4;
        *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar4;
        piVar1 = (int *)(*(int *)(iVar5 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar4;
        iVar5 = *(int *)(iVar5 + 0x1c);
        if (*(int *)(iVar5 + 0x14) == 0) {
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

