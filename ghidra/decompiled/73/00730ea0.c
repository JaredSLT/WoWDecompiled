
int __fastcall zlib_inflate(int *param_1,int param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  byte bVar8;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint local_3c;
  int local_30;
  byte *local_2c;
  uint local_28;
  byte *local_24;
  uint local_1c;
  undefined4 local_18;
  byte *local_14;
  uint local_c;
  uint local_8;
  
  if ((((param_1 != (int *)0x0) && (puVar2 = (uint *)param_1[7], puVar2 != (uint *)0x0)) &&
      (param_1[3] != 0)) && ((*param_1 != 0 || (param_1[1] == 0)))) {
    if (*puVar2 == 0xb) {
      *puVar2 = 0xc;
    }
    local_24 = (byte *)param_1[3];
    pbVar14 = (byte *)*param_1;
    uVar7 = puVar2[0xc];
    uVar11 = puVar2[0xd];
    local_28 = param_1[4];
    uVar3 = param_1[1];
    uVar5 = *puVar2;
    local_30 = 0;
    local_14 = pbVar14;
    uVar10 = uVar7;
    local_1c = local_28;
    local_8 = uVar3;
    do {
      local_c = uVar7;
      switch(uVar5) {
      case 0:
        local_c = uVar10;
        if (puVar2[2] == 0) {
          *puVar2 = 0xc;
        }
        else {
          for (; uVar11 < 0x10; uVar11 = uVar11 + 8) {
            if (local_8 == 0) goto LAB_0073206d;
            local_8 = local_8 - 1;
            uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
            pbVar14 = pbVar14 + 1;
            local_14 = pbVar14;
            local_c = uVar7;
          }
          if (((puVar2[2] & 2) == 0) || (uVar7 != 0x8b1f)) {
            puVar2[4] = 0;
            uVar5 = uVar7;
            if (((puVar2[2] & 1) == 0) ||
               (uVar5 = local_c, ((uVar7 & 0xff) * 0x100 + (uVar7 >> 8)) % 0x1f != 0)) {
              param_1[6] = (int)s_incorrect_header_check_00874770;
            }
            else if (((byte)local_c & 0xf) == 8) {
              uVar5 = local_c >> 4;
              uVar11 = uVar11 - 4;
              if ((uVar5 & 0xf) + 8 <= puVar2[7]) {
                uVar11 = 0;
                uVar7 = zlib_adler32(0);
                puVar2[5] = uVar7;
                param_1[0xc] = uVar7;
                *puVar2 = (~uVar5 & 0x200 | 0x900) >> 8;
                local_c = 0;
                uVar7 = 0;
                break;
              }
              param_1[6] = (int)s_invalid_window_size_00874788;
              local_c = uVar5;
            }
            else {
              param_1[6] = (int)s_unknown_compression_method_0087479c;
            }
            goto LAB_00731ffe;
          }
          uVar11 = 0;
          uVar7 = zlib_crc32(0);
          puVar2[5] = uVar7;
          uVar7 = zlib_crc32(2);
          puVar2[5] = uVar7;
          local_c = 0;
          *puVar2 = 1;
          uVar7 = 0;
        }
        break;
      case 1:
        for (; uVar11 < 0x10; uVar11 = uVar11 + 8) {
          if (local_8 == 0) goto LAB_0073206d;
          local_8 = local_8 - 1;
          uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
          pbVar14 = pbVar14 + 1;
          local_14 = pbVar14;
          uVar10 = uVar7;
        }
        puVar2[4] = uVar7;
        uVar5 = uVar7;
        local_c = uVar10;
        if ((char)uVar7 == '\b') {
          if ((uVar7 & 0xe000) == 0) {
            if ((uVar7 & 0x200) != 0) {
              uVar7 = zlib_crc32(2);
              puVar2[5] = uVar7;
            }
            uVar11 = 0;
            *puVar2 = 2;
            uVar7 = 0;
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = (byte)uVar11;
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
              pbVar14 = pbVar14 + 1;
joined_r0x007310f7:
            } while (uVar11 < 0x20);
            if ((puVar2[4] & 0x200) != 0) {
              uVar7 = zlib_crc32(4);
              puVar2[5] = uVar7;
            }
            uVar11 = 0;
            *puVar2 = 3;
            uVar7 = 0;
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = (byte)uVar11;
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
              pbVar14 = pbVar14 + 1;
              local_14 = pbVar14;
joined_r0x00731164:
            } while (uVar11 < 0x10);
            if ((puVar2[4] & 0x200) != 0) {
              uVar7 = zlib_crc32(2);
              puVar2[5] = uVar7;
            }
            uVar11 = 0;
            local_c = 0;
            *puVar2 = 4;
            uVar7 = 0;
            uVar10 = local_c;
            goto switchD_00730f28_caseD_4;
          }
          param_1[6] = (int)s_unknown_header_flags_set_00874754;
        }
        else {
          param_1[6] = (int)s_unknown_compression_method_0087479c;
        }
        goto LAB_00731ffe;
      case 2:
        goto joined_r0x007310f7;
      case 3:
        goto joined_r0x00731164;
      case 4:
switchD_00730f28_caseD_4:
        local_c = uVar10;
        if ((puVar2[4] & 0x400) != 0) {
          for (; uVar11 < 0x10; uVar11 = uVar11 + 8) {
            if (local_8 == 0) goto LAB_0073206d;
            local_8 = local_8 - 1;
            uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
            pbVar14 = pbVar14 + 1;
            local_14 = pbVar14;
          }
          puVar2[0xe] = uVar7;
          if ((puVar2[4] & 0x200) != 0) {
            uVar7 = zlib_crc32(2);
            puVar2[5] = uVar7;
          }
          uVar11 = 0;
          local_c = 0;
          uVar7 = 0;
        }
        *puVar2 = 5;
        uVar10 = local_c;
      case 5:
        local_c = uVar10;
        if ((puVar2[4] & 0x400) == 0) {
LAB_00731272:
          *puVar2 = 6;
          uVar10 = local_c;
switchD_00730f28_caseD_6:
          local_c = uVar10;
          if ((puVar2[4] & 0x800) == 0) {
LAB_007312da:
            *puVar2 = 7;
            uVar10 = local_c;
switchD_00730f28_caseD_7:
            local_c = uVar10;
            if ((puVar2[4] & 0x1000) == 0) {
LAB_0073133d:
              *puVar2 = 8;
              uVar10 = local_c;
switchD_00730f28_caseD_8:
              local_c = uVar10;
              if ((puVar2[4] & 0x200) != 0) {
                for (; uVar11 < 0x10; uVar11 = uVar11 + 8) {
                  if (local_8 == 0) goto LAB_0073206d;
                  local_8 = local_8 - 1;
                  uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
                  pbVar14 = pbVar14 + 1;
                  local_14 = pbVar14;
                  local_c = uVar7;
                }
                if (uVar7 != (puVar2[5] & 0xffff)) {
                  param_1[6] = (int)s_header_crc_mismatch_00874740;
                  uVar5 = uVar7;
                  goto LAB_00731ffe;
                }
                uVar11 = 0;
                local_c = 0;
              }
              uVar7 = zlib_crc32(0);
              puVar2[5] = uVar7;
              param_1[0xc] = uVar7;
              *puVar2 = 0xb;
              uVar7 = local_c;
              break;
            }
            if (local_8 != 0) {
              uVar5 = 0;
              do {
                bVar8 = pbVar14[uVar5];
                uVar5 = uVar5 + 1;
                if (bVar8 == 0) break;
              } while (uVar5 < local_8);
              if ((puVar2[4] & 0x2000) != 0) {
                uVar7 = zlib_crc32(uVar5);
                puVar2[5] = uVar7;
                uVar7 = local_c;
              }
              local_8 = local_8 - uVar5;
              pbVar14 = pbVar14 + uVar5;
              local_14 = pbVar14;
              if (bVar8 == 0) goto LAB_0073133d;
            }
          }
          else if (local_8 != 0) {
            uVar5 = 0;
            do {
              bVar8 = pbVar14[uVar5];
              uVar5 = uVar5 + 1;
              if (bVar8 == 0) break;
            } while (uVar5 < local_8);
            if ((puVar2[4] & 0x2000) != 0) {
              uVar7 = zlib_crc32(uVar5);
              puVar2[5] = uVar7;
              uVar7 = local_c;
            }
            local_8 = local_8 - uVar5;
            pbVar14 = pbVar14 + uVar5;
            local_14 = pbVar14;
            if (bVar8 == 0) goto LAB_007312da;
          }
        }
        else {
          uVar5 = puVar2[0xe];
          if (local_8 < puVar2[0xe]) {
            uVar5 = local_8;
          }
          if (uVar5 != 0) {
            if ((puVar2[4] & 0x200) != 0) {
              uVar7 = zlib_crc32(uVar5);
              puVar2[5] = uVar7;
              uVar7 = local_c;
            }
            local_8 = local_8 - uVar5;
            pbVar14 = pbVar14 + uVar5;
            puVar2[0xe] = puVar2[0xe] - uVar5;
            local_14 = pbVar14;
          }
          if (puVar2[0xe] == 0) goto LAB_00731272;
        }
LAB_0073206d:
        param_1[3] = (int)local_24;
        param_1[4] = local_1c;
        *param_1 = (int)pbVar14;
        param_1[1] = local_8;
        puVar2[0xc] = uVar7;
        puVar2[0xd] = uVar11;
        if (((puVar2[8] == 0) && ((0x17 < (int)*puVar2 || (local_28 == param_1[4])))) ||
           (iVar6 = zlib_inflate_updatewindow(), iVar6 == 0)) {
          iVar6 = uVar3 - param_1[1];
          iVar12 = local_28 - param_1[4];
          param_1[2] = param_1[2] + iVar6;
          param_1[5] = param_1[5] + iVar12;
          puVar2[6] = puVar2[6] + iVar12;
          if ((puVar2[2] != 0) && (iVar12 != 0)) {
            if (puVar2[4] == 0) {
              uVar7 = zlib_adler32(iVar12);
            }
            else {
              uVar7 = zlib_crc32(iVar12);
            }
            puVar2[5] = uVar7;
            param_1[0xc] = uVar7;
          }
          param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + ((*puVar2 != 0xb) - 1 & 0x80) +
                         puVar2[0xd];
          if (((iVar6 != 0) || (iVar12 != 0)) && (param_2 != 4)) {
            return local_30;
          }
          if (local_30 != 0) {
            return local_30;
          }
          return -5;
        }
        *puVar2 = 0x1c;
switchD_00730f28_caseD_1c:
        return -4;
      case 6:
        goto switchD_00730f28_caseD_6;
      case 7:
        goto switchD_00730f28_caseD_7;
      case 8:
        goto switchD_00730f28_caseD_8;
      case 9:
        for (; uVar11 < 0x20; uVar11 = uVar11 + 8) {
          if (local_8 == 0) goto LAB_0073206d;
          local_8 = local_8 - 1;
          uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
          pbVar14 = pbVar14 + 1;
          local_14 = pbVar14;
          uVar10 = uVar7;
        }
        uVar7 = ((uVar7 & 0xff00) + uVar7 * 0x10000) * 0x100 + (uVar10 >> 0x10 & 0xff) * 0x100 +
                (uVar7 >> 0x18);
        uVar11 = 0;
        puVar2[5] = uVar7;
        param_1[0xc] = uVar7;
        local_c = 0;
        *puVar2 = 10;
        uVar7 = 0;
        uVar10 = local_c;
      case 10:
        local_c = uVar10;
        if (puVar2[3] == 0) {
          param_1[3] = (int)local_24;
          param_1[4] = local_1c;
          *param_1 = (int)pbVar14;
          param_1[1] = local_8;
          puVar2[0xd] = uVar11;
          puVar2[0xc] = uVar7;
          return 2;
        }
        uVar7 = zlib_adler32(0);
        puVar2[5] = uVar7;
        param_1[0xc] = uVar7;
        *puVar2 = 0xb;
        uVar7 = local_c;
switchD_00730f28_caseD_b:
        if (param_2 != 5) {
switchD_00730f28_caseD_c:
          if (puVar2[1] == 0) {
            for (; uVar11 < 3; uVar11 = uVar11 + 8) {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
              pbVar14 = pbVar14 + 1;
              local_14 = pbVar14;
            }
            puVar2[1] = uVar7 & 1;
            switch(uVar7 >> 1 & 3) {
            case 0:
              uVar7 = uVar7 >> 3;
              *puVar2 = 0xd;
              uVar11 = uVar11 - 3;
              local_c = uVar7;
              break;
            case 1:
              uVar7 = uVar7 >> 3;
              puVar2[0x11] = (uint)&DAT_00812c80;
              puVar2[0x13] = 9;
              puVar2[0x12] = (uint)&DAT_00813480;
              puVar2[0x14] = 5;
              *puVar2 = 0x12;
              uVar11 = uVar11 - 3;
              local_c = uVar7;
              break;
            case 2:
              uVar7 = uVar7 >> 3;
              *puVar2 = 0xf;
              uVar11 = uVar11 - 3;
              local_c = uVar7;
              break;
            case 3:
              param_1[6] = (int)s_invalid_block_type_0087472c;
              *puVar2 = 0x1b;
            default:
              uVar7 = uVar7 >> 3;
              uVar11 = uVar11 - 3;
              local_c = uVar7;
            }
          }
          else {
            uVar7 = uVar7 >> (sbyte)(uVar11 & 7);
            uVar11 = uVar11 - (uVar11 & 7);
            *puVar2 = 0x18;
            local_c = uVar7;
          }
          break;
        }
        goto LAB_0073206d;
      case 0xb:
        goto switchD_00730f28_caseD_b;
      case 0xc:
        goto switchD_00730f28_caseD_c;
      case 0xd:
        uVar7 = uVar7 >> (sbyte)(uVar11 & 7);
        for (uVar11 = uVar11 - (uVar11 & 7); uVar11 < 0x20; uVar11 = uVar11 + 8) {
          if (local_8 == 0) goto LAB_0073206d;
          local_8 = local_8 - 1;
          uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
          pbVar14 = pbVar14 + 1;
          local_14 = pbVar14;
        }
        if ((uVar7 & 0xffff) == ~uVar7 >> 0x10) {
          uVar11 = 0;
          puVar2[0xe] = uVar7 & 0xffff;
          local_c = 0;
          *puVar2 = 0xe;
          uVar7 = 0;
          uVar10 = local_c;
          goto switchD_00730f28_caseD_e;
        }
        param_1[6] = (int)s_invalid_stored_block_lengths_0087470c;
        uVar5 = uVar7;
        local_c = uVar7;
        goto LAB_00731ffe;
      case 0xe:
switchD_00730f28_caseD_e:
        local_c = uVar10;
        local_18 = puVar2[0xe];
        if (local_18 == 0) {
LAB_00731be5:
          *puVar2 = 0xb;
        }
        else {
          if (local_8 < local_18) {
            local_18 = local_8;
          }
          if (local_1c < local_18) {
            local_18 = local_1c;
          }
          if (local_18 == 0) goto LAB_0073206d;
          pbVar14 = local_14;
          pbVar13 = local_24;
          for (uVar5 = local_18 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pbVar13 = *(undefined4 *)pbVar14;
            pbVar14 = pbVar14 + 4;
            pbVar13 = pbVar13 + 4;
          }
          for (uVar5 = local_18 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar13 = *pbVar14;
            pbVar14 = pbVar14 + 1;
            pbVar13 = pbVar13 + 1;
          }
          local_8 = local_8 - local_18;
          local_1c = local_1c - local_18;
          pbVar14 = local_14 + local_18;
          local_24 = local_24 + local_18;
          puVar2[0xe] = puVar2[0xe] - local_18;
          local_14 = pbVar14;
        }
        break;
      case 0xf:
        for (; uVar11 < 0xe; uVar11 = uVar11 + 8) {
          if (local_8 == 0) goto LAB_0073206d;
          local_8 = local_8 - 1;
          uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
          pbVar14 = pbVar14 + 1;
          local_14 = pbVar14;
        }
        puVar2[0x16] = (uVar7 & 0x1f) + 0x101;
        uVar5 = uVar7 >> 10;
        puVar2[0x17] = (uVar7 >> 5 & 0x1f) + 1;
        uVar7 = uVar7 >> 0xe;
        uVar11 = uVar11 - 0xe;
        puVar2[0x15] = (uVar5 & 0xf) + 4;
        if ((puVar2[0x16] < 0x11f) && (puVar2[0x17] < 0x1f)) {
          puVar2[0x18] = 0;
          *puVar2 = 0x10;
          uVar10 = uVar7;
          goto switchD_00730f28_caseD_10;
        }
        param_1[6] = (int)s_too_many_length_or_distance_symb_008746cc;
        uVar5 = uVar7;
        local_c = uVar7;
        goto LAB_00731ffe;
      case 0x10:
switchD_00730f28_caseD_10:
        local_c = uVar10;
        if (puVar2[0x18] < puVar2[0x15]) {
          do {
            for (; uVar11 < 3; uVar11 = uVar11 + 8) {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = *pbVar14;
              bVar9 = (byte)uVar11;
              pbVar14 = pbVar14 + 1;
              uVar7 = uVar7 + ((uint)bVar8 << (bVar9 & 0x1f));
              local_14 = pbVar14;
            }
            local_c = uVar7 >> 3;
            uVar11 = uVar11 - 3;
            *(ushort *)
             ((int)puVar2 + (uint)*(ushort *)(&DAT_00813500 + puVar2[0x18] * 2) * 2 + 0x68) =
                 (ushort)uVar7 & 7;
            uVar5 = puVar2[0x18];
            puVar2[0x18] = uVar5 + 1;
            uVar7 = local_c;
          } while (uVar5 + 1 < puVar2[0x15]);
        }
        uVar7 = puVar2[0x18];
        while (uVar7 < 0x13) {
          *(undefined2 *)
           ((int)puVar2 + (uint)*(ushort *)(&DAT_00813500 + puVar2[0x18] * 2) * 2 + 0x68) = 0;
          uVar7 = puVar2[0x18] + 1;
          puVar2[0x18] = uVar7;
        }
        puVar2[0x19] = (uint)(puVar2 + 0x14a);
        puVar2[0x11] = (uint)(puVar2 + 0x14a);
        puVar2[0x13] = 7;
        local_30 = Zlib_InflateBuildHuffmanTable(0x13,puVar2 + 0x19,puVar2 + 0x13,puVar2 + 0xba);
        if (local_30 == 0) {
          puVar2[0x18] = 0;
          *puVar2 = 0x11;
          uVar7 = local_c;
          uVar10 = local_c;
          goto switchD_00730f28_caseD_11;
        }
        param_1[6] = (int)s_invalid_code_lengths_set_008746f0;
        uVar5 = local_c;
LAB_00731ffe:
        *puVar2 = 0x1b;
        uVar7 = uVar5;
        break;
      case 0x11:
switchD_00730f28_caseD_11:
        local_c = uVar10;
        local_3c = puVar2[0x16] + puVar2[0x17];
        if (puVar2[0x18] < local_3c) {
          do {
            uVar10 = (1 << ((byte)puVar2[0x13] & 0x1f)) - 1;
            uVar5 = *(uint *)(puVar2[0x11] + (uVar10 & uVar7) * 4);
            if (uVar11 < (uVar5 >> 8 & 0xff)) {
              do {
                if (local_8 == 0) goto LAB_0073206d;
                local_8 = local_8 - 1;
                bVar8 = (byte)uVar11;
                uVar11 = uVar11 + 8;
                uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
                uVar5 = *(uint *)(puVar2[0x11] + (uVar10 & uVar7) * 4);
                pbVar14 = pbVar14 + 1;
                local_14 = pbVar14;
              } while (uVar11 < (uVar5 >> 8 & 0xff));
            }
            local_18._2_2_ = (ushort)(uVar5 >> 0x10);
            uVar10 = uVar5 >> 8 & 0xff;
            bVar8 = (byte)(uVar5 >> 8);
            if (local_18._2_2_ < 0x10) {
              for (; uVar11 < uVar10; uVar11 = uVar11 + 8) {
                if (local_8 == 0) goto LAB_0073206d;
                local_8 = local_8 - 1;
                uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
                pbVar14 = pbVar14 + 1;
                local_14 = pbVar14;
              }
              local_c = uVar7 >> (bVar8 & 0x1f);
              uVar11 = uVar11 - uVar10;
              *(ushort *)((int)puVar2 + puVar2[0x18] * 2 + 0x68) = local_18._2_2_;
              puVar2[0x18] = puVar2[0x18] + 1;
            }
            else {
              if (local_18._2_2_ == 0x10) {
                if (uVar11 < uVar10 + 2) {
                  do {
                    if (local_8 == 0) goto LAB_0073206d;
                    local_8 = local_8 - 1;
                    bVar9 = (byte)uVar11;
                    uVar11 = uVar11 + 8;
                    uVar7 = uVar7 + ((uint)*pbVar14 << (bVar9 & 0x1f));
                    pbVar14 = pbVar14 + 1;
                    local_14 = pbVar14;
                  } while (uVar11 < uVar10 + 2);
                }
                uVar5 = uVar7 >> (bVar8 & 0x1f);
                uVar11 = uVar11 - uVar10;
                if (puVar2[0x18] == 0) {
                  param_1[6] = (int)s_invalid_bit_length_repeat_00874694;
                  local_c = uVar5;
                  goto LAB_00731ffe;
                }
                uVar1 = *(undefined2 *)((int)puVar2 + puVar2[0x18] * 2 + 0x66);
                local_18 = (uVar5 & 3) + 3;
                local_c = uVar5 >> 2;
                uVar11 = uVar11 - 2;
              }
              else {
                if (local_18._2_2_ == 0x11) {
                  if (uVar11 < uVar10 + 3) {
                    do {
                      if (local_8 == 0) goto LAB_0073206d;
                      local_8 = local_8 - 1;
                      bVar9 = (byte)uVar11;
                      uVar11 = uVar11 + 8;
                      uVar7 = uVar7 + ((uint)*pbVar14 << (bVar9 & 0x1f));
                      pbVar14 = pbVar14 + 1;
                      local_14 = pbVar14;
                    } while (uVar11 < uVar10 + 3);
                  }
                  uVar7 = uVar7 >> (bVar8 & 0x1f);
                  local_18 = (uVar7 & 7) + 3;
                  local_c = uVar7 >> 3;
                  iVar6 = -3;
                }
                else {
                  if (uVar11 < uVar10 + 7) {
                    do {
                      if (local_8 == 0) goto LAB_0073206d;
                      local_8 = local_8 - 1;
                      bVar9 = (byte)uVar11;
                      uVar11 = uVar11 + 8;
                      uVar7 = uVar7 + ((uint)*pbVar14 << (bVar9 & 0x1f));
                      pbVar14 = pbVar14 + 1;
                      local_14 = pbVar14;
                    } while (uVar11 < uVar10 + 7);
                  }
                  uVar7 = uVar7 >> (bVar8 & 0x1f);
                  local_18 = (uVar7 & 0x7f) + 0xb;
                  local_c = uVar7 >> 7;
                  iVar6 = -7;
                }
                uVar11 = uVar11 + (iVar6 - uVar10);
                uVar1 = 0;
              }
              if (local_3c < puVar2[0x18] + local_18) {
                param_1[6] = (int)s_invalid_bit_length_repeat_00874694;
                uVar5 = local_c;
                goto LAB_00731ffe;
              }
              for (; local_18 != 0; local_18 = local_18 + -1) {
                *(undefined2 *)((int)puVar2 + puVar2[0x18] * 2 + 0x68) = uVar1;
                puVar2[0x18] = puVar2[0x18] + 1;
              }
            }
            local_3c = puVar2[0x17] + puVar2[0x16];
            uVar7 = local_c;
          } while (puVar2[0x18] < local_3c);
        }
        if (*puVar2 != 0x1b) {
          puVar2[0x19] = (uint)(puVar2 + 0x14a);
          puVar2[0x11] = (uint)(puVar2 + 0x14a);
          puVar2[0x13] = 9;
          local_30 = Zlib_InflateBuildHuffmanTable(puVar2[0x16],puVar2 + 0x19,puVar2 + 0x13,puVar2 + 0xba);
          uVar5 = local_c;
          if (local_30 == 0) {
            puVar2[0x12] = puVar2[0x19];
            puVar2[0x14] = 6;
            local_30 = Zlib_InflateBuildHuffmanTable(puVar2[0x17],puVar2 + 0x19,puVar2 + 0x14,puVar2 + 0xba);
            if (local_30 == 0) {
              *puVar2 = 0x12;
              goto switchD_00730f28_caseD_12;
            }
            param_1[6] = (int)s_invalid_distances_set_0087467c;
          }
          else {
            param_1[6] = (int)s_invalid_literal_lengths_set_008746b0;
          }
          goto LAB_00731ffe;
        }
        break;
      case 0x12:
switchD_00730f28_caseD_12:
        if ((local_8 < 6) || (local_1c < 0x102)) {
          uVar5 = (1 << ((byte)puVar2[0x13] & 0x1f)) - 1;
          local_18 = *(uint *)(puVar2[0x11] + (uVar5 & local_c) * 4);
          uVar7 = local_c;
          if (uVar11 < (local_18 >> 8 & 0xff)) {
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = (byte)uVar11;
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
              local_18 = *(uint *)(puVar2[0x11] + (uVar5 & uVar7) * 4);
              pbVar14 = pbVar14 + 1;
              local_14 = pbVar14;
            } while (uVar11 < (local_18 >> 8 & 0xff));
          }
          cVar4 = (char)local_18;
          if ((cVar4 != '\0') && ((local_18 & 0xf0) == 0)) {
            bVar8 = (byte)(local_18 >> 8);
            local_18._2_2_ = (ushort)(local_18 >> 0x10);
            uVar5 = *(uint *)(puVar2[0x11] +
                             ((((1 << (cVar4 + bVar8 & 0x1f)) - 1U & uVar7) >> (bVar8 & 0x1f)) +
                             (uint)local_18._2_2_) * 4);
            uVar10 = (uint)bVar8;
            if (uVar11 < (uVar5 >> 8 & 0xff) + uVar10) {
              do {
                if (local_8 == 0) goto LAB_0073206d;
                local_8 = local_8 - 1;
                bVar9 = (byte)uVar11;
                uVar11 = uVar11 + 8;
                uVar7 = uVar7 + ((uint)*pbVar14 << (bVar9 & 0x1f));
                pbVar14 = pbVar14 + 1;
                uVar5 = *(uint *)(puVar2[0x11] +
                                 ((((1 << (cVar4 + bVar8 & 0x1f)) - 1U & uVar7) >> (bVar8 & 0x1f)) +
                                 (uint)local_18._2_2_) * 4);
                local_14 = pbVar14;
              } while (uVar11 < (uVar5 >> 8 & 0xff) + uVar10);
            }
            local_18 = uVar5;
            uVar7 = uVar7 >> (bVar8 & 0x1f);
            uVar11 = uVar11 - uVar10;
          }
          bVar8 = (byte)(local_18 >> 8);
          uVar7 = uVar7 >> (bVar8 & 0x1f);
          uVar11 = uVar11 - bVar8;
          puVar2[0xe] = local_18 >> 0x10;
          local_c = uVar7;
          if ((char)local_18 == '\0') {
            *puVar2 = 0x17;
            break;
          }
          if ((local_18 & 0x20) == 0) {
            if ((local_18 & 0x40) == 0) {
              puVar2[0x10] = local_18 & 0xf;
              *puVar2 = 0x13;
              goto switchD_00730f28_caseD_13;
            }
            param_1[6] = (int)s_invalid_literal_length_code_00874660;
            uVar5 = uVar7;
            goto LAB_00731ffe;
          }
          goto LAB_00731be5;
        }
        param_1[3] = (int)local_24;
        param_1[4] = local_1c;
        *param_1 = (int)pbVar14;
        param_1[1] = local_8;
        puVar2[0xc] = local_c;
        puVar2[0xd] = uVar11;
        Zlib_InflateFast();
        local_24 = (byte *)param_1[3];
        local_1c = param_1[4];
        pbVar14 = (byte *)*param_1;
        local_8 = param_1[1];
        uVar11 = puVar2[0xd];
        uVar7 = puVar2[0xc];
        local_14 = pbVar14;
        local_c = puVar2[0xc];
        break;
      case 0x13:
switchD_00730f28_caseD_13:
        uVar5 = puVar2[0x10];
        if (uVar5 != 0) {
          if (uVar11 < uVar5) {
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = (byte)uVar11;
              uVar5 = puVar2[0x10];
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
              pbVar14 = pbVar14 + 1;
              local_14 = pbVar14;
            } while (uVar11 < uVar5);
          }
          puVar2[0xe] = puVar2[0xe] + ((1 << ((byte)uVar5 & 0x1f)) - 1U & uVar7);
          uVar7 = uVar7 >> ((byte)puVar2[0x10] & 0x1f);
          uVar11 = uVar11 - puVar2[0x10];
        }
        *puVar2 = 0x14;
      case 0x14:
        uVar5 = (1 << ((byte)puVar2[0x14] & 0x1f)) - 1;
        local_18 = *(uint *)(puVar2[0x12] + (uVar5 & uVar7) * 4);
        if (uVar11 < (local_18 >> 8 & 0xff)) {
          do {
            if (local_8 == 0) goto LAB_0073206d;
            local_8 = local_8 - 1;
            bVar8 = (byte)uVar11;
            uVar11 = uVar11 + 8;
            uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
            local_18 = *(uint *)(puVar2[0x12] + (uVar5 & uVar7) * 4);
            pbVar14 = pbVar14 + 1;
            local_14 = pbVar14;
          } while (uVar11 < (local_18 >> 8 & 0xff));
        }
        if ((local_18 & 0xf0) == 0) {
          cVar4 = (char)local_18;
          bVar8 = (byte)(local_18 >> 8);
          local_18._2_2_ = (ushort)(local_18 >> 0x10);
          uVar5 = *(uint *)(puVar2[0x12] +
                           ((((1 << (cVar4 + bVar8 & 0x1f)) - 1U & uVar7) >> (bVar8 & 0x1f)) +
                           (uint)local_18._2_2_) * 4);
          uVar10 = (uint)bVar8;
          if (uVar11 < (uVar5 >> 8 & 0xff) + uVar10) {
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar9 = (byte)uVar11;
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar9 & 0x1f));
              pbVar14 = pbVar14 + 1;
              uVar5 = *(uint *)(puVar2[0x12] +
                               ((((1 << (cVar4 + bVar8 & 0x1f)) - 1U & uVar7) >> (bVar8 & 0x1f)) +
                               (uint)local_18._2_2_) * 4);
              local_14 = pbVar14;
            } while (uVar11 < (uVar5 >> 8 & 0xff) + uVar10);
          }
          local_18 = uVar5;
          uVar7 = uVar7 >> (bVar8 & 0x1f);
          uVar11 = uVar11 - uVar10;
        }
        bVar8 = (byte)(local_18 >> 8);
        uVar7 = uVar7 >> (bVar8 & 0x1f);
        uVar11 = uVar11 - bVar8;
        if ((local_18 & 0x40) != 0) {
          param_1[6] = (int)s_invalid_distance_code_00874648;
          uVar5 = uVar7;
          local_c = uVar7;
          goto LAB_00731ffe;
        }
        puVar2[0xf] = local_18 >> 0x10;
        puVar2[0x10] = local_18 & 0xf;
        *puVar2 = 0x15;
        uVar10 = uVar7;
switchD_00730f28_caseD_15:
        local_c = uVar10;
        uVar5 = puVar2[0x10];
        if (uVar5 != 0) {
          if (uVar11 < uVar5) {
            do {
              if (local_8 == 0) goto LAB_0073206d;
              local_8 = local_8 - 1;
              bVar8 = (byte)uVar11;
              uVar5 = puVar2[0x10];
              uVar11 = uVar11 + 8;
              uVar7 = uVar7 + ((uint)*pbVar14 << (bVar8 & 0x1f));
              pbVar14 = pbVar14 + 1;
              local_14 = pbVar14;
            } while (uVar11 < uVar5);
          }
          puVar2[0xf] = puVar2[0xf] + ((1 << ((byte)uVar5 & 0x1f)) - 1U & uVar7);
          uVar7 = uVar7 >> ((byte)puVar2[0x10] & 0x1f);
          uVar11 = uVar11 - puVar2[0x10];
          local_c = uVar7;
        }
        if ((puVar2[9] - local_1c) + local_28 < puVar2[0xf]) {
          param_1[6] = (int)s_invalid_distance_too_far_back_00874628;
          uVar5 = uVar7;
          goto LAB_00731ffe;
        }
        *puVar2 = 0x16;
        uVar10 = local_c;
switchD_00730f28_caseD_16:
        local_c = uVar10;
        if (local_1c != 0) {
          local_18 = puVar2[0xf];
          if (local_28 - local_1c < local_18) {
            local_18 = local_18 - (local_28 - local_1c);
            if (puVar2[10] < local_18) {
              local_18 = local_18 - puVar2[10];
              local_2c = (byte *)((puVar2[0xb] + puVar2[8]) - local_18);
            }
            else {
              local_2c = (byte *)((puVar2[0xb] - local_18) + puVar2[10]);
            }
            local_3c = puVar2[0xe];
            if (local_3c < local_18) goto LAB_00731e6a;
          }
          else {
            local_2c = local_24 + -local_18;
            local_3c = puVar2[0xe];
LAB_00731e6a:
            local_18 = local_3c;
          }
          if (local_1c < local_18) {
            local_18 = local_1c;
          }
          local_1c = local_1c - local_18;
          puVar2[0xe] = local_3c - local_18;
          do {
            *local_24 = *local_2c;
            local_24 = local_24 + 1;
            local_2c = local_2c + 1;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
          if (puVar2[0xe] == 0) {
            *puVar2 = 0x12;
          }
          break;
        }
        goto LAB_0073206d;
      case 0x15:
        goto switchD_00730f28_caseD_15;
      case 0x16:
        goto switchD_00730f28_caseD_16;
      case 0x17:
        if (local_1c == 0) goto LAB_0073206d;
        *local_24 = (byte)puVar2[0xe];
        local_24 = local_24 + 1;
        local_1c = local_1c - 1;
        *puVar2 = 0x12;
        local_c = uVar10;
        break;
      case 0x18:
        local_c = uVar10;
        if (puVar2[2] != 0) {
          for (; uVar11 < 0x20; uVar11 = uVar11 + 8) {
            if (local_8 == 0) goto LAB_0073206d;
            local_8 = local_8 - 1;
            uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
            pbVar14 = pbVar14 + 1;
            local_14 = pbVar14;
            uVar10 = uVar7;
          }
          iVar6 = local_28 - local_1c;
          param_1[5] = param_1[5] + iVar6;
          puVar2[6] = puVar2[6] + iVar6;
          if (iVar6 != 0) {
            if (puVar2[4] == 0) {
              uVar7 = zlib_adler32(iVar6);
            }
            else {
              uVar7 = zlib_crc32(iVar6);
            }
            puVar2[5] = uVar7;
            param_1[0xc] = uVar7;
            uVar7 = uVar10;
          }
          uVar5 = uVar7;
          if (puVar2[4] == 0) {
            uVar5 = ((uVar7 & 0xff00) + uVar7 * 0x10000) * 0x100 + (uVar10 >> 0x10 & 0xff) * 0x100 +
                    (uVar7 >> 0x18);
          }
          local_28 = local_1c;
          if (uVar5 != puVar2[5]) {
            param_1[6] = (int)s_incorrect_data_check_00874610;
            uVar5 = uVar7;
            local_c = uVar10;
            goto LAB_00731ffe;
          }
          uVar11 = 0;
          local_c = 0;
          uVar7 = 0;
        }
        *puVar2 = 0x19;
        uVar10 = local_c;
      case 0x19:
        local_c = uVar10;
        if ((puVar2[2] != 0) && (puVar2[4] != 0)) {
          for (; uVar11 < 0x20; uVar11 = uVar11 + 8) {
            if (local_8 == 0) goto LAB_0073206d;
            local_8 = local_8 - 1;
            uVar7 = uVar7 + ((uint)*pbVar14 << ((byte)uVar11 & 0x1f));
            pbVar14 = pbVar14 + 1;
            local_14 = pbVar14;
            local_c = uVar7;
          }
          if (uVar7 != puVar2[6]) {
            param_1[6] = (int)s_incorrect_length_check_008745f8;
            uVar5 = uVar7;
            goto LAB_00731ffe;
          }
          uVar11 = 0;
          uVar7 = 0;
        }
        *puVar2 = 0x1a;
switchD_00730f28_caseD_1a:
        local_30 = 1;
        goto LAB_0073206d;
      case 0x1a:
        goto switchD_00730f28_caseD_1a;
      case 0x1b:
        local_30 = -3;
        goto LAB_0073206d;
      case 0x1c:
        goto switchD_00730f28_caseD_1c;
      default:
        goto LAB_00732014;
      }
      uVar5 = *puVar2;
      uVar10 = local_c;
    } while( true );
  }
LAB_00732014:
  return -2;
}

