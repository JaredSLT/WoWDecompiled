
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int zlib_inflate_incorrect_length_check(void)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar10;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int unaff_EBP;
  undefined4 *puVar16;
  uint *unaff_ESI;
  undefined4 *puVar17;
  byte *unaff_EDI;
  
LAB_00731fa0:
  uVar14 = 0;
  *(undefined4 *)(unaff_EBP + -8) = 0;
  uVar13 = 0;
LAB_00731fa7:
  *unaff_ESI = 0x19;
switchD_00730f28_caseD_19:
  if ((unaff_ESI[2] != 0) && (unaff_ESI[4] != 0)) {
    for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
      if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
      uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
      unaff_EDI = unaff_EDI + 1;
      *(uint *)(unaff_EBP + -8) = uVar13;
      *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
    }
    if (uVar13 != unaff_ESI[6]) {
      *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_length_check_008745f8;
LAB_00731ffe:
      *unaff_ESI = 0x1b;
LAB_00732004:
      switch(*unaff_ESI) {
      case 0:
        if (unaff_ESI[2] == 0) {
          *unaff_ESI = 0xc;
          goto LAB_00732004;
        }
        for (; uVar14 < 0x10; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = uVar13;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        if (((unaff_ESI[2] & 2) == 0) || (uVar13 != 0x8b1f)) {
          unaff_ESI[4] = 0;
          if ((unaff_ESI[2] & 1) != 0) {
            if (((uVar13 & 0xff) * 0x100 + (uVar13 >> 8)) % 0x1f == 0) {
              if (((byte)*(uint *)(unaff_EBP + -8) & 0xf) != 8) {
                uVar13 = *(uint *)(unaff_EBP + -8);
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) =
                     s_unknown_compression_method_0087479c;
                goto LAB_00731ffe;
              }
              uVar13 = unaff_ESI[7];
              uVar7 = *(uint *)(unaff_EBP + -8) >> 4;
              *(uint *)(unaff_EBP + -8) = uVar7;
              uVar14 = uVar14 - 4;
              if (uVar13 < (uVar7 & 0xf) + 8) {
                uVar13 = *(uint *)(unaff_EBP + -8);
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_window_size_00874788;
                goto LAB_00731ffe;
              }
              uVar14 = 0;
              uVar13 = zlib_adler32(0);
              iVar8 = *(int *)(unaff_EBP + -0xc);
              unaff_ESI[5] = uVar13;
              *(uint *)(iVar8 + 0x30) = uVar13;
              *unaff_ESI = (~*(uint *)(unaff_EBP + -8) & 0x200 | 0x900) >> 8;
              *(undefined4 *)(unaff_EBP + -8) = 0;
              uVar13 = 0;
              goto LAB_00732004;
            }
            uVar13 = *(uint *)(unaff_EBP + -8);
          }
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_header_check_00874770;
          goto LAB_00731ffe;
        }
        uVar14 = 0;
        uVar13 = zlib_crc32(0);
        unaff_ESI[5] = uVar13;
        *(undefined1 *)(unaff_EBP + -0x1c) = 0x1f;
        *(undefined1 *)(unaff_EBP + -0x1b) = 0x8b;
        uVar13 = zlib_crc32(2);
        unaff_ESI[5] = uVar13;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 1;
        uVar13 = 0;
        goto LAB_00732004;
      case 1:
        for (; uVar14 < 0x10; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = uVar13;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        unaff_ESI[4] = uVar13;
        if ((char)uVar13 != '\b') {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_unknown_compression_method_0087479c;
          goto LAB_00731ffe;
        }
        if ((uVar13 & 0xe000) != 0) {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_unknown_header_flags_set_00874754;
          goto LAB_00731ffe;
        }
        if ((uVar13 & 0x200) != 0) {
          *(undefined1 *)(unaff_EBP + -0x1c) = 8;
          *(char *)(unaff_EBP + -0x1b) = (char)(uVar13 >> 8);
          uVar14 = zlib_crc32(2);
          unaff_ESI[5] = uVar14;
        }
        uVar14 = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 2;
        uVar13 = 0;
        do {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          bVar10 = (byte)uVar14;
          uVar14 = uVar14 + 8;
          uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
joined_r0x007310f7:
        } while (uVar14 < 0x20);
        if ((unaff_ESI[4] & 0x200) != 0) {
          *(char *)(unaff_EBP + -0x1c) = (char)uVar13;
          *(char *)(unaff_EBP + -0x19) = (char)(uVar13 >> 0x18);
          *(char *)(unaff_EBP + -0x1b) = (char)(uVar13 >> 8);
          *(char *)(unaff_EBP + -0x1a) = (char)(uVar13 >> 0x10);
          uVar14 = zlib_crc32(4);
          unaff_ESI[5] = uVar14;
        }
        uVar14 = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 3;
        uVar13 = 0;
        do {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          bVar10 = (byte)uVar14;
          uVar14 = uVar14 + 8;
          uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
joined_r0x00731164:
        } while (uVar14 < 0x10);
        if ((unaff_ESI[4] & 0x200) != 0) {
          *(char *)(unaff_EBP + -0x1c) = (char)uVar13;
          *(char *)(unaff_EBP + -0x1b) = (char)(uVar13 >> 8);
          uVar14 = zlib_crc32(2);
          unaff_ESI[5] = uVar14;
        }
        uVar14 = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 4;
        uVar13 = 0;
      case 4:
        if ((unaff_ESI[4] & 0x400) != 0) {
          for (; uVar14 < 0x10; uVar14 = uVar14 + 8) {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          }
          unaff_ESI[0xe] = uVar13;
          if ((unaff_ESI[4] & 0x200) != 0) {
            *(char *)(unaff_EBP + -0x1c) = (char)uVar13;
            *(char *)(unaff_EBP + -0x1b) = (char)(uVar13 >> 8);
            uVar14 = zlib_crc32(2);
            unaff_ESI[5] = uVar14;
          }
          uVar14 = 0;
          *(undefined4 *)(unaff_EBP + -8) = 0;
          uVar13 = 0;
        }
        *unaff_ESI = 5;
switchD_00730f28_caseD_5:
        if ((unaff_ESI[4] & 0x400) != 0) {
          uVar12 = unaff_ESI[0xe];
          uVar7 = *(uint *)(unaff_EBP + -4);
          *(uint *)(unaff_EBP + -0x14) = uVar12;
          if (uVar7 < uVar12) {
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            uVar12 = uVar7;
          }
          if (uVar12 != 0) {
            if ((unaff_ESI[4] & 0x200) != 0) {
              uVar7 = zlib_crc32(*(undefined4 *)(unaff_EBP + -0x14));
              uVar13 = *(uint *)(unaff_EBP + -8);
              unaff_ESI[5] = uVar7;
              uVar12 = *(uint *)(unaff_EBP + -0x14);
            }
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar12;
            uVar7 = unaff_ESI[0xe];
            unaff_EDI = unaff_EDI + uVar12;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            unaff_ESI[0xe] = uVar7 - uVar12;
          }
          if (unaff_ESI[0xe] != 0) goto LAB_0073206d;
        }
        *unaff_ESI = 6;
switchD_00730f28_caseD_6:
        if ((unaff_ESI[4] & 0x800) != 0) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          uVar7 = 0;
          do {
            bVar10 = unaff_EDI[uVar7];
            uVar7 = uVar7 + 1;
            *(uint *)(unaff_EBP + -0x28) = (uint)bVar10;
            if (bVar10 == 0) break;
          } while (uVar7 < *(uint *)(unaff_EBP + -4));
          uVar12 = unaff_ESI[4];
          *(uint *)(unaff_EBP + -0x14) = uVar7;
          if ((uVar12 & 0x2000) != 0) {
            uVar7 = zlib_crc32(uVar7);
            uVar13 = *(uint *)(unaff_EBP + -8);
            unaff_ESI[5] = uVar7;
            uVar7 = *(uint *)(unaff_EBP + -0x14);
          }
          unaff_EDI = unaff_EDI + uVar7;
          *(uint *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar7;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          if (*(int *)(unaff_EBP + -0x28) != 0) goto LAB_0073206d;
        }
        *unaff_ESI = 7;
switchD_00730f28_caseD_7:
        if ((unaff_ESI[4] & 0x1000) != 0) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          uVar7 = 0;
          do {
            bVar10 = unaff_EDI[uVar7];
            uVar7 = uVar7 + 1;
            *(uint *)(unaff_EBP + -0x28) = (uint)bVar10;
            if (bVar10 == 0) break;
          } while (uVar7 < *(uint *)(unaff_EBP + -4));
          uVar12 = unaff_ESI[4];
          *(uint *)(unaff_EBP + -0x14) = uVar7;
          if ((uVar12 & 0x2000) != 0) {
            uVar7 = zlib_crc32(uVar7);
            uVar13 = *(uint *)(unaff_EBP + -8);
            unaff_ESI[5] = uVar7;
            uVar7 = *(uint *)(unaff_EBP + -0x14);
          }
          unaff_EDI = unaff_EDI + uVar7;
          *(uint *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar7;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          if (*(int *)(unaff_EBP + -0x28) != 0) goto LAB_0073206d;
        }
        *unaff_ESI = 8;
switchD_00730f28_caseD_8:
        if ((unaff_ESI[4] & 0x200) != 0) {
          for (; uVar14 < 0x10; uVar14 = uVar14 + 8) {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(uint *)(unaff_EBP + -8) = uVar13;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          }
          if (uVar13 != (unaff_ESI[5] & 0xffff)) {
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_header_crc_mismatch_00874740;
            goto LAB_00731ffe;
          }
          uVar14 = 0;
          *(undefined4 *)(unaff_EBP + -8) = 0;
        }
        uVar7 = zlib_crc32(0);
        iVar8 = *(int *)(unaff_EBP + -0xc);
        uVar13 = *(uint *)(unaff_EBP + -8);
        unaff_ESI[5] = uVar7;
        *(uint *)(iVar8 + 0x30) = uVar7;
        *unaff_ESI = 0xb;
        goto LAB_00732004;
      case 2:
        goto joined_r0x007310f7;
      case 3:
        goto joined_r0x00731164;
      case 5:
        goto switchD_00730f28_caseD_5;
      case 6:
        goto switchD_00730f28_caseD_6;
      case 7:
        goto switchD_00730f28_caseD_7;
      case 8:
        goto switchD_00730f28_caseD_8;
      case 9:
        for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = uVar13;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        uVar13 = ((uVar13 & 0xff00) + uVar13 * 0x10000) * 0x100 +
                 (uint)*(byte *)(unaff_EBP + -6) * 0x100 + (uVar13 >> 0x18);
        iVar8 = *(int *)(unaff_EBP + -0xc);
        uVar14 = 0;
        unaff_ESI[5] = uVar13;
        *(uint *)(iVar8 + 0x30) = uVar13;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 10;
        uVar13 = 0;
      case 10:
        if (unaff_ESI[3] == 0) {
          puVar16 = *(undefined4 **)(unaff_EBP + -0xc);
          puVar16[3] = *(undefined4 *)(unaff_EBP + -0x20);
          puVar16[4] = *(undefined4 *)(unaff_EBP + -0x18);
          uVar5 = *(undefined4 *)(unaff_EBP + -4);
          *puVar16 = unaff_EDI;
          puVar16[1] = uVar5;
          unaff_ESI[0xd] = uVar14;
          unaff_ESI[0xc] = uVar13;
          return 2;
        }
        uVar13 = zlib_adler32(0);
        iVar8 = *(int *)(unaff_EBP + -0xc);
        unaff_ESI[5] = uVar13;
        *(uint *)(iVar8 + 0x30) = uVar13;
        uVar13 = *(uint *)(unaff_EBP + -8);
        *unaff_ESI = 0xb;
switchD_00730f28_caseD_b:
        if (*(int *)(unaff_EBP + -0x3c) == 5) goto LAB_0073206d;
switchD_00730f28_caseD_c:
        if (unaff_ESI[1] == 0) {
          for (; uVar14 < 3; uVar14 = uVar14 + 8) {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          }
          unaff_ESI[1] = uVar13 & 1;
          switch(uVar13 >> 1 & 3) {
          case 0:
            uVar13 = uVar13 >> 3;
            *unaff_ESI = 0xd;
            *(uint *)(unaff_EBP + -8) = uVar13;
            uVar14 = uVar14 - 3;
            break;
          case 1:
            uVar13 = uVar13 >> 3;
            unaff_ESI[0x11] = (uint)&DAT_00812c80;
            unaff_ESI[0x13] = 9;
            unaff_ESI[0x12] = (uint)&DAT_00813480;
            unaff_ESI[0x14] = 5;
            *unaff_ESI = 0x12;
            *(uint *)(unaff_EBP + -8) = uVar13;
            uVar14 = uVar14 - 3;
            break;
          case 2:
            uVar13 = uVar13 >> 3;
            *unaff_ESI = 0xf;
            *(uint *)(unaff_EBP + -8) = uVar13;
            uVar14 = uVar14 - 3;
            break;
          case 3:
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_block_type_0087472c;
            *unaff_ESI = 0x1b;
          default:
            uVar13 = uVar13 >> 3;
            *(uint *)(unaff_EBP + -8) = uVar13;
            uVar14 = uVar14 - 3;
          }
        }
        else {
          uVar13 = uVar13 >> (sbyte)(uVar14 & 7);
          uVar14 = uVar14 - (uVar14 & 7);
          *unaff_ESI = 0x18;
          *(uint *)(unaff_EBP + -8) = uVar13;
        }
        goto LAB_00732004;
      case 0xb:
        goto switchD_00730f28_caseD_b;
      case 0xc:
        goto switchD_00730f28_caseD_c;
      case 0xd:
        uVar13 = uVar13 >> (sbyte)(uVar14 & 7);
        *(uint *)(unaff_EBP + -8) = uVar13;
        for (uVar14 = uVar14 - (uVar14 & 7); uVar14 < 0x20; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = uVar13;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        if ((uVar13 & 0xffff) == ~uVar13 >> 0x10) {
          uVar14 = 0;
          unaff_ESI[0xe] = uVar13 & 0xffff;
          *(undefined4 *)(unaff_EBP + -8) = 0;
          *unaff_ESI = 0xe;
          uVar13 = 0;
          goto switchD_00730f28_caseD_e;
        }
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_stored_block_lengths_0087470c;
        goto LAB_00731ffe;
      case 0xe:
switchD_00730f28_caseD_e:
        uVar7 = unaff_ESI[0xe];
        *(uint *)(unaff_EBP + -0x14) = uVar7;
        if (uVar7 == 0) {
LAB_00731be5:
          *unaff_ESI = 0xb;
        }
        else {
          uVar12 = *(uint *)(unaff_EBP + -4);
          if (uVar12 < uVar7) {
            *(uint *)(unaff_EBP + -0x14) = uVar12;
            uVar7 = uVar12;
          }
          uVar12 = *(uint *)(unaff_EBP + -0x18);
          if (uVar12 < uVar7) {
            *(uint *)(unaff_EBP + -0x14) = uVar12;
            uVar7 = uVar12;
          }
          if (uVar7 == 0) goto LAB_0073206d;
          puVar16 = *(undefined4 **)(unaff_EBP + -0x10);
          puVar17 = *(undefined4 **)(unaff_EBP + -0x20);
          for (uVar12 = uVar7 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *puVar17 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar17 = puVar17 + 1;
          }
          iVar8 = *(int *)(unaff_EBP + -0x14);
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar17 = *(undefined1 *)puVar16;
            puVar16 = (undefined4 *)((int)puVar16 + 1);
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          }
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - iVar8;
          *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + iVar8;
          *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) - iVar8;
          unaff_ESI = *(uint **)(unaff_EBP + -0x34);
          uVar7 = unaff_ESI[0xe];
          *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + iVar8;
          unaff_EDI = *(byte **)(unaff_EBP + -0x10);
          unaff_ESI[0xe] = uVar7 - iVar8;
        }
        goto LAB_00732004;
      case 0xf:
        for (; uVar14 < 0xe; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        unaff_ESI[0x16] = (uVar13 & 0x1f) + 0x101;
        uVar12 = uVar13 >> 10;
        unaff_ESI[0x17] = (uVar13 >> 5 & 0x1f) + 1;
        uVar7 = unaff_ESI[0x16];
        uVar13 = uVar13 >> 0xe;
        uVar14 = uVar14 - 0xe;
        unaff_ESI[0x15] = (uVar12 & 0xf) + 4;
        *(uint *)(unaff_EBP + -8) = uVar13;
        if ((uVar7 < 0x11f) && (unaff_ESI[0x17] < 0x1f)) {
          unaff_ESI[0x18] = 0;
          *unaff_ESI = 0x10;
          goto switchD_00730f28_caseD_10;
        }
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_too_many_length_or_distance_symb_008746cc;
        goto LAB_00731ffe;
      case 0x10:
switchD_00730f28_caseD_10:
        if (unaff_ESI[0x18] < unaff_ESI[0x15]) {
          do {
            for (; uVar14 < 3; uVar14 = uVar14 + 8) {
              if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
              bVar10 = *unaff_EDI;
              bVar11 = (byte)uVar14;
              unaff_EDI = unaff_EDI + 1;
              *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
              uVar13 = uVar13 + ((uint)bVar10 << (bVar11 & 0x1f));
            }
            uVar2 = *(ushort *)(&DAT_00813500 + unaff_ESI[0x18] * 2);
            uVar14 = uVar14 - 3;
            *(uint *)(unaff_EBP + -8) = uVar13 >> 3;
            *(ushort *)((int)unaff_ESI + (uint)uVar2 * 2 + 0x68) = (ushort)uVar13 & 7;
            uVar7 = unaff_ESI[0x18];
            unaff_ESI[0x18] = uVar7 + 1;
            uVar13 = uVar13 >> 3;
          } while (uVar7 + 1 < unaff_ESI[0x15]);
        }
        uVar13 = unaff_ESI[0x18];
        while (uVar13 < 0x13) {
          *(undefined2 *)
           ((int)unaff_ESI + (uint)*(ushort *)(&DAT_00813500 + unaff_ESI[0x18] * 2) * 2 + 0x68) = 0;
          uVar13 = unaff_ESI[0x18] + 1;
          unaff_ESI[0x18] = uVar13;
        }
        unaff_ESI[0x19] = (uint)(unaff_ESI + 0x14a);
        unaff_ESI[0x11] = (uint)(unaff_ESI + 0x14a);
        unaff_ESI[0x13] = 7;
        iVar8 = Zlib_InflateBuildHuffmanTable(0x13,unaff_ESI + 0x19,unaff_ESI + 0x13,unaff_ESI + 0xba);
        uVar13 = *(uint *)(unaff_EBP + -8);
        *(int *)(unaff_EBP + -0x2c) = iVar8;
        if (iVar8 != 0) {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_code_lengths_set_008746f0;
          goto LAB_00731ffe;
        }
        unaff_ESI[0x18] = 0;
        *unaff_ESI = 0x11;
switchD_00730f28_caseD_11:
        uVar7 = unaff_ESI[0x17];
        uVar12 = unaff_ESI[0x16];
        uVar4 = unaff_ESI[0x18];
        *(uint *)(unaff_EBP + -0x38) = uVar12 + uVar7;
        if (uVar4 < uVar12 + uVar7) {
          do {
            uVar7 = unaff_ESI[0x11];
            uVar12 = (1 << ((byte)unaff_ESI[0x13] & 0x1f)) - 1;
            *(uint *)(unaff_EBP + -0x28) = uVar12;
            uVar7 = *(uint *)(uVar7 + (uVar12 & uVar13) * 4);
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            if (uVar14 < (uVar7 >> 8 & 0xff)) {
              do {
                if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                bVar10 = (byte)uVar14;
                uVar14 = uVar14 + 8;
                uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                uVar7 = *(uint *)(unaff_ESI[0x11] + (*(uint *)(unaff_EBP + -0x28) & uVar13) * 4);
                unaff_EDI = unaff_EDI + 1;
                *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (uVar14 < (uVar7 >> 8 & 0xff));
            }
            uVar2 = *(ushort *)(unaff_EBP + -0x12);
            uVar7 = uVar7 >> 8 & 0xff;
            *(uint *)(unaff_EBP + -8) = uVar7;
            if (uVar2 < 0x10) {
              if (uVar14 < uVar7) {
                do {
                  if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                  bVar10 = (byte)uVar14;
                  uVar7 = *(uint *)(unaff_EBP + -8);
                  uVar14 = uVar14 + 8;
                  uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                  unaff_EDI = unaff_EDI + 1;
                  *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                } while (uVar14 < uVar7);
              }
              uVar13 = uVar13 >> ((byte)uVar7 & 0x1f);
              uVar14 = uVar14 - uVar7;
              *(undefined2 *)((int)unaff_ESI + unaff_ESI[0x18] * 2 + 0x68) =
                   *(undefined2 *)(unaff_EBP + -0x12);
              uVar7 = unaff_ESI[0x18];
              *(uint *)(unaff_EBP + -8) = uVar13;
              unaff_ESI[0x18] = uVar7 + 1;
            }
            else {
              if (uVar2 == 0x10) {
                if (uVar14 < uVar7 + 2) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)uVar14;
                    uVar7 = *(uint *)(unaff_EBP + -8);
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  } while (uVar14 < uVar7 + 2);
                }
                uVar12 = unaff_ESI[0x18];
                uVar13 = uVar13 >> ((byte)uVar7 & 0x1f);
                uVar14 = uVar14 - uVar7;
                *(uint *)(unaff_EBP + -8) = uVar13;
                if (uVar12 == 0) {
                  *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) =
                       s_invalid_bit_length_repeat_00874694;
                  goto LAB_00731ffe;
                }
                iVar8 = (uVar13 & 3) + 3;
                uVar13 = uVar13 >> 2;
                *(uint *)(unaff_EBP + -0x28) = (uint)*(ushort *)((int)unaff_ESI + uVar12 * 2 + 0x66)
                ;
                *(int *)(unaff_EBP + -0x14) = iVar8;
                uVar14 = uVar14 - 2;
              }
              else {
                if (uVar2 == 0x11) {
                  if (uVar14 < uVar7 + 3) {
                    do {
                      if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                      bVar10 = (byte)uVar14;
                      uVar7 = *(uint *)(unaff_EBP + -8);
                      uVar14 = uVar14 + 8;
                      uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                      unaff_EDI = unaff_EDI + 1;
                      *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                    } while (uVar14 < uVar7 + 3);
                  }
                  uVar13 = uVar13 >> ((byte)uVar7 & 0x1f);
                  *(uint *)(unaff_EBP + -0x14) = (uVar13 & 7) + 3;
                  uVar13 = uVar13 >> 3;
                  iVar8 = -3;
                }
                else {
                  if (uVar14 < uVar7 + 7) {
                    do {
                      if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                      bVar10 = (byte)uVar14;
                      uVar7 = *(uint *)(unaff_EBP + -8);
                      uVar14 = uVar14 + 8;
                      uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                      unaff_EDI = unaff_EDI + 1;
                      *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                    } while (uVar14 < uVar7 + 7);
                  }
                  uVar13 = uVar13 >> ((byte)uVar7 & 0x1f);
                  *(uint *)(unaff_EBP + -0x14) = (uVar13 & 0x7f) + 0xb;
                  uVar13 = uVar13 >> 7;
                  iVar8 = -7;
                }
                uVar14 = uVar14 + (iVar8 - uVar7);
                iVar8 = *(int *)(unaff_EBP + -0x14);
                *(undefined4 *)(unaff_EBP + -0x28) = 0;
              }
              uVar7 = unaff_ESI[0x18];
              *(uint *)(unaff_EBP + -8) = uVar13;
              if (*(uint *)(unaff_EBP + -0x38) < uVar7 + iVar8) {
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_bit_length_repeat_00874694
                ;
                goto LAB_00731ffe;
              }
              if (*(int *)(unaff_EBP + -0x14) != 0) {
                *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14);
                uVar5 = *(undefined4 *)(unaff_EBP + -0x28);
                do {
                  *(short *)((int)unaff_ESI + unaff_ESI[0x18] * 2 + 0x68) = (short)uVar5;
                  unaff_ESI[0x18] = unaff_ESI[0x18] + 1;
                  piVar1 = (int *)(unaff_EBP + -0x14);
                  *piVar1 = *piVar1 + -1;
                } while (*piVar1 != 0);
              }
            }
            uVar7 = unaff_ESI[0x16];
            uVar12 = unaff_ESI[0x17];
            uVar4 = unaff_ESI[0x18];
            *(uint *)(unaff_EBP + -0x38) = uVar12 + uVar7;
          } while (uVar4 < uVar12 + uVar7);
        }
        if (*unaff_ESI != 0x1b) {
          unaff_ESI[0x19] = (uint)(unaff_ESI + 0x14a);
          unaff_ESI[0x11] = (uint)(unaff_ESI + 0x14a);
          unaff_ESI[0x13] = 9;
          iVar8 = Zlib_InflateBuildHuffmanTable(unaff_ESI[0x16],unaff_ESI + 0x19,unaff_ESI + 0x13,unaff_ESI + 0xba);
          *(int *)(unaff_EBP + -0x2c) = iVar8;
          if (iVar8 != 0) {
            uVar13 = *(uint *)(unaff_EBP + -8);
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_literal_lengths_set_008746b0;
            goto LAB_00731ffe;
          }
          unaff_ESI[0x12] = unaff_ESI[0x19];
          unaff_ESI[0x14] = 6;
          iVar8 = Zlib_InflateBuildHuffmanTable(unaff_ESI[0x17],unaff_ESI + 0x19,unaff_ESI + 0x14,unaff_ESI + 0xba);
          *(int *)(unaff_EBP + -0x2c) = iVar8;
          if (iVar8 != 0) {
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_distances_set_0087467c;
            uVar13 = *(uint *)(unaff_EBP + -8);
            goto LAB_00731ffe;
          }
          uVar13 = *(uint *)(unaff_EBP + -8);
          *unaff_ESI = 0x12;
switchD_00730f28_caseD_12:
          if ((*(uint *)(unaff_EBP + -4) < 6) || (*(uint *)(unaff_EBP + -0x18) < 0x102)) {
            uVar7 = unaff_ESI[0x11];
            uVar12 = (1 << ((byte)unaff_ESI[0x13] & 0x1f)) - 1;
            *(uint *)(unaff_EBP + -0x28) = uVar12;
            uVar7 = *(uint *)(uVar7 + (uVar12 & uVar13) * 4);
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            if (uVar14 < (uVar7 >> 8 & 0xff)) {
              do {
                if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                bVar10 = (byte)uVar14;
                uVar14 = uVar14 + 8;
                uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                uVar7 = *(uint *)(unaff_ESI[0x11] + (*(uint *)(unaff_EBP + -0x28) & uVar13) * 4);
                unaff_EDI = unaff_EDI + 1;
                *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (uVar14 < (uVar7 >> 8 & 0xff));
            }
            if (((char)uVar7 != '\0') && ((uVar7 & 0xf0) == 0)) {
              *(uint *)(unaff_EBP + -0x28) = uVar7;
              *(uint *)(unaff_EBP + -8) = uVar7 >> 8 & 0xff;
              uVar7 = *(uint *)(unaff_ESI[0x11] +
                               ((((1 << ((char)uVar7 + (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU
                                        )) - 1U & uVar13) >>
                                ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                               (uint)*(ushort *)(unaff_EBP + -0x12)) * 4);
              uVar12 = (uint)*(byte *)(unaff_EBP + -0x27);
              *(uint *)(unaff_EBP + -0x14) = uVar7;
              *(uint *)(unaff_EBP + -8) = uVar12;
              if (uVar14 < (uVar7 >> 8 & 0xff) + uVar12) {
                do {
                  if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                  bVar10 = (byte)uVar14;
                  uVar14 = uVar14 + 8;
                  uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                  unaff_EDI = unaff_EDI + 1;
                  *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  uVar7 = *(uint *)(unaff_ESI[0x11] +
                                   ((((1 << (*(char *)(unaff_EBP + -0x28) +
                                             (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) - 1U &
                                     uVar13) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                                   (uint)*(ushort *)(unaff_EBP + -0x26)) * 4);
                  uVar12 = *(uint *)(unaff_EBP + -8);
                  *(uint *)(unaff_EBP + -0x14) = uVar7;
                } while (uVar14 < (uVar7 >> 8 & 0xff) + uVar12);
              }
              uVar7 = *(uint *)(unaff_EBP + -0x14);
              uVar13 = uVar13 >> ((byte)uVar12 & 0x1f);
              uVar14 = uVar14 - uVar12;
            }
            bVar10 = (byte)(uVar7 >> 8);
            uVar13 = uVar13 >> (bVar10 & 0x1f);
            *(uint *)(unaff_EBP + -8) = uVar13;
            uVar14 = uVar14 - bVar10;
            unaff_ESI[0xe] = (uint)*(ushort *)(unaff_EBP + -0x12);
            if ((char)uVar7 == '\0') {
              *unaff_ESI = 0x17;
            }
            else {
              if ((uVar7 & 0x20) != 0) goto LAB_00731be5;
              if ((uVar7 & 0x40) != 0) {
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) =
                     s_invalid_literal_length_code_00874660;
                goto LAB_00731ffe;
              }
              unaff_ESI[0x10] = uVar7 & 0xf;
              *unaff_ESI = 0x13;
switchD_00730f28_caseD_13:
              uVar7 = unaff_ESI[0x10];
              if (uVar7 != 0) {
                if (uVar14 < uVar7) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)uVar14;
                    uVar7 = unaff_ESI[0x10];
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  } while (uVar14 < uVar7);
                }
                unaff_ESI[0xe] = unaff_ESI[0xe] + ((1 << ((byte)uVar7 & 0x1f)) - 1U & uVar13);
                uVar13 = uVar13 >> ((byte)unaff_ESI[0x10] & 0x1f);
                uVar14 = uVar14 - unaff_ESI[0x10];
              }
              *unaff_ESI = 0x14;
switchD_00730f28_caseD_14:
              uVar7 = unaff_ESI[0x12];
              uVar12 = (1 << ((byte)unaff_ESI[0x14] & 0x1f)) - 1;
              *(uint *)(unaff_EBP + -0x38) = uVar12;
              uVar7 = *(uint *)(uVar7 + (uVar12 & uVar13) * 4);
              *(uint *)(unaff_EBP + -0x14) = uVar7;
              if (uVar14 < (uVar7 >> 8 & 0xff)) {
                do {
                  if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                  bVar10 = (byte)uVar14;
                  uVar14 = uVar14 + 8;
                  uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                  uVar7 = *(uint *)(unaff_ESI[0x12] + (*(uint *)(unaff_EBP + -0x38) & uVar13) * 4);
                  unaff_EDI = unaff_EDI + 1;
                  *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  *(uint *)(unaff_EBP + -0x14) = uVar7;
                } while (uVar14 < (uVar7 >> 8 & 0xff));
              }
              if ((uVar7 & 0xf0) == 0) {
                *(uint *)(unaff_EBP + -0x28) = uVar7;
                *(uint *)(unaff_EBP + -8) = uVar7 >> 8 & 0xff;
                uVar7 = *(uint *)(unaff_ESI[0x12] +
                                 ((((1 << ((char)uVar7 + (char)*(undefined4 *)(unaff_EBP + -8) &
                                          0x1fU)) - 1U & uVar13) >>
                                  ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                                 (uint)*(ushort *)(unaff_EBP + -0x12)) * 4);
                uVar12 = (uint)*(byte *)(unaff_EBP + -0x27);
                *(uint *)(unaff_EBP + -0x14) = uVar7;
                *(uint *)(unaff_EBP + -8) = uVar12;
                if (uVar14 < (uVar7 >> 8 & 0xff) + uVar12) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)uVar14;
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                    uVar7 = *(uint *)(unaff_ESI[0x12] +
                                     ((((1 << (*(char *)(unaff_EBP + -0x28) +
                                               (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) - 1U
                                       & uVar13) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f))
                                     + (uint)*(ushort *)(unaff_EBP + -0x26)) * 4);
                    uVar12 = *(uint *)(unaff_EBP + -8);
                    *(uint *)(unaff_EBP + -0x14) = uVar7;
                  } while (uVar14 < (uVar7 >> 8 & 0xff) + uVar12);
                }
                uVar7 = *(uint *)(unaff_EBP + -0x14);
                uVar13 = uVar13 >> ((byte)uVar12 & 0x1f);
                uVar14 = uVar14 - uVar12;
              }
              bVar10 = (byte)(uVar7 >> 8);
              uVar13 = uVar13 >> (bVar10 & 0x1f);
              *(uint *)(unaff_EBP + -8) = uVar13;
              uVar14 = uVar14 - bVar10;
              if ((uVar7 & 0x40) != 0) {
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_distance_code_00874648;
                goto LAB_00731ffe;
              }
              unaff_ESI[0xf] = (uint)*(ushort *)(unaff_EBP + -0x12);
              unaff_ESI[0x10] = uVar7 & 0xf;
              *unaff_ESI = 0x15;
switchD_00730f28_caseD_15:
              uVar7 = unaff_ESI[0x10];
              if (uVar7 != 0) {
                if (uVar14 < uVar7) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)uVar14;
                    uVar7 = unaff_ESI[0x10];
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  } while (uVar14 < uVar7);
                }
                unaff_ESI[0xf] = unaff_ESI[0xf] + ((1 << ((byte)uVar7 & 0x1f)) - 1U & uVar13);
                uVar13 = uVar13 >> ((byte)unaff_ESI[0x10] & 0x1f);
                uVar14 = uVar14 - unaff_ESI[0x10];
                *(uint *)(unaff_EBP + -8) = uVar13;
              }
              if ((unaff_ESI[9] - *(int *)(unaff_EBP + -0x18)) + *(int *)(unaff_EBP + -0x24) <
                  unaff_ESI[0xf]) {
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) =
                     s_invalid_distance_too_far_back_00874628;
                goto LAB_00731ffe;
              }
              *unaff_ESI = 0x16;
switchD_00730f28_caseD_16:
              if (*(int *)(unaff_EBP + -0x18) == 0) goto LAB_0073206d;
              uVar12 = *(int *)(unaff_EBP + -0x24) - *(int *)(unaff_EBP + -0x18);
              uVar7 = unaff_ESI[0xf];
              if (uVar12 < uVar7) {
                uVar7 = uVar7 - uVar12;
                uVar12 = unaff_ESI[10];
                *(uint *)(unaff_EBP + -0x14) = uVar7;
                if (uVar12 < uVar7) {
                  uVar7 = uVar7 - uVar12;
                  uVar12 = unaff_ESI[0xb];
                  uVar4 = unaff_ESI[8];
                  *(uint *)(unaff_EBP + -0x14) = uVar7;
                  iVar8 = (uVar12 + uVar4) - uVar7;
                }
                else {
                  iVar8 = (unaff_ESI[0xb] - uVar7) + unaff_ESI[10];
                  uVar7 = *(uint *)(unaff_EBP + -0x14);
                }
                *(int *)(unaff_EBP + -0x28) = iVar8;
                uVar12 = unaff_ESI[0xe];
                *(uint *)(unaff_EBP + -0x38) = uVar12;
                if (uVar12 < uVar7) goto LAB_00731e6a;
              }
              else {
                uVar12 = unaff_ESI[0xe];
                *(uint *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x20) - uVar7;
                *(uint *)(unaff_EBP + -0x38) = uVar12;
LAB_00731e6a:
                *(uint *)(unaff_EBP + -0x14) = uVar12;
                uVar7 = uVar12;
              }
              uVar12 = *(uint *)(unaff_EBP + -0x18);
              if (uVar12 < uVar7) {
                *(uint *)(unaff_EBP + -0x14) = uVar12;
                uVar7 = uVar12;
              }
              *(uint *)(unaff_EBP + -0x18) = uVar12 - uVar7;
              puVar6 = *(undefined1 **)(unaff_EBP + -0x20);
              unaff_ESI[0xe] = *(int *)(unaff_EBP + -0x38) - uVar7;
              do {
                *puVar6 = **(undefined1 **)(unaff_EBP + -0x28);
                puVar6 = puVar6 + 1;
                *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
                piVar1 = (int *)(unaff_EBP + -0x14);
                *piVar1 = *piVar1 + -1;
              } while (*piVar1 != 0);
              *(undefined1 **)(unaff_EBP + -0x20) = puVar6;
              if (unaff_ESI[0xe] == 0) {
                *unaff_ESI = 0x12;
              }
            }
          }
          else {
            puVar16 = *(undefined4 **)(unaff_EBP + -0xc);
            puVar16[3] = *(undefined4 *)(unaff_EBP + -0x20);
            puVar16[4] = *(undefined4 *)(unaff_EBP + -0x18);
            uVar5 = *(undefined4 *)(unaff_EBP + -4);
            *puVar16 = unaff_EDI;
            puVar16[1] = uVar5;
            unaff_ESI[0xc] = uVar13;
            unaff_ESI[0xd] = uVar14;
            Zlib_InflateFast();
            puVar16 = *(undefined4 **)(unaff_EBP + -0xc);
            uVar5 = puVar16[4];
            unaff_EDI = (byte *)*puVar16;
            uVar3 = puVar16[1];
            uVar14 = unaff_ESI[0xd];
            *(undefined4 *)(unaff_EBP + -0x20) = puVar16[3];
            uVar13 = unaff_ESI[0xc];
            *(undefined4 *)(unaff_EBP + -0x18) = uVar5;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            *(undefined4 *)(unaff_EBP + -4) = uVar3;
            *(uint *)(unaff_EBP + -8) = uVar13;
          }
        }
        goto LAB_00732004;
      case 0x11:
        goto switchD_00730f28_caseD_11;
      case 0x12:
        goto switchD_00730f28_caseD_12;
      case 0x13:
        goto switchD_00730f28_caseD_13;
      case 0x14:
        goto switchD_00730f28_caseD_14;
      case 0x15:
        goto switchD_00730f28_caseD_15;
      case 0x16:
        goto switchD_00730f28_caseD_16;
      case 0x17:
        if (*(int *)(unaff_EBP + -0x18) != 0) goto code_r0x00731ec8;
        goto LAB_0073206d;
      case 0x18:
        goto switchD_00730f28_caseD_18;
      case 0x19:
        goto switchD_00730f28_caseD_19;
      case 0x1a:
        goto switchD_00730f28_caseD_1a;
      case 0x1b:
        *(undefined4 *)(unaff_EBP + -0x2c) = 0xfffffffd;
        goto LAB_0073206d;
      case 0x1c:
        goto switchD_00730f28_caseD_1c;
      default:
        return -2;
      }
    }
    uVar14 = 0;
    *(undefined4 *)(unaff_EBP + -8) = 0;
    uVar13 = 0;
  }
  *unaff_ESI = 0x1a;
switchD_00730f28_caseD_1a:
  *(undefined4 *)(unaff_EBP + -0x2c) = 1;
LAB_0073206d:
  puVar16 = *(undefined4 **)(unaff_EBP + -0xc);
  puVar16[3] = *(undefined4 *)(unaff_EBP + -0x20);
  puVar16[4] = *(undefined4 *)(unaff_EBP + -0x18);
  uVar5 = *(undefined4 *)(unaff_EBP + -4);
  *puVar16 = unaff_EDI;
  puVar16[1] = uVar5;
  unaff_ESI[0xc] = uVar13;
  unaff_ESI[0xd] = uVar14;
  if (((unaff_ESI[8] == 0) &&
      ((0x17 < (int)*unaff_ESI ||
       (*(int *)(unaff_EBP + -0x24) == *(int *)(*(int *)(unaff_EBP + -0xc) + 0x10))))) ||
     (iVar8 = zlib_inflate_updatewindow(), iVar8 == 0)) {
    iVar8 = *(int *)(unaff_EBP + -0xc);
    iVar9 = *(int *)(unaff_EBP + -0x30) - *(int *)(iVar8 + 4);
    iVar15 = *(int *)(unaff_EBP + -0x24) - *(int *)(iVar8 + 0x10);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + iVar9;
    *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + iVar15;
    uVar14 = unaff_ESI[6];
    uVar13 = unaff_ESI[2];
    *(int *)(unaff_EBP + -0x30) = iVar9;
    unaff_ESI[6] = uVar14 + iVar15;
    if ((uVar13 != 0) && (iVar15 != 0)) {
      if (unaff_ESI[4] == 0) {
        uVar14 = zlib_adler32(iVar15);
      }
      else {
        uVar14 = zlib_crc32(iVar15);
      }
      unaff_ESI[5] = uVar14;
      *(uint *)(iVar8 + 0x30) = uVar14;
      iVar9 = *(int *)(unaff_EBP + -0x30);
    }
    *(uint *)(iVar8 + 0x2c) =
         (-(uint)(unaff_ESI[1] != 0) & 0x40) + ((*unaff_ESI != 0xb) - 1 & 0x80) + unaff_ESI[0xd];
    if (((iVar9 != 0) || (iVar15 != 0)) && (*(int *)(unaff_EBP + -0x3c) != 4)) {
      return *(int *)(unaff_EBP + -0x2c);
    }
    if (*(int *)(unaff_EBP + -0x2c) != 0) {
      return *(int *)(unaff_EBP + -0x2c);
    }
    return -5;
  }
  *unaff_ESI = 0x1c;
switchD_00730f28_caseD_1c:
  return -4;
switchD_00730f28_caseD_18:
  if (unaff_ESI[2] == 0) goto LAB_00731fa7;
  for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
    uVar13 = uVar13 + ((uint)*unaff_EDI << ((byte)uVar14 & 0x1f));
    unaff_EDI = unaff_EDI + 1;
    *(uint *)(unaff_EBP + -8) = uVar13;
    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
  }
  iVar8 = *(int *)(unaff_EBP + -0x24) - *(int *)(unaff_EBP + -0x18);
  piVar1 = (int *)(*(int *)(unaff_EBP + -0xc) + 0x14);
  *piVar1 = *piVar1 + iVar8;
  uVar7 = unaff_ESI[6];
  *(int *)(unaff_EBP + -0x24) = iVar8;
  unaff_ESI[6] = uVar7 + iVar8;
  if (iVar8 != 0) {
    if (unaff_ESI[4] == 0) {
      uVar7 = zlib_adler32(*(undefined4 *)(unaff_EBP + -0x24));
    }
    else {
      uVar7 = zlib_crc32(*(undefined4 *)(unaff_EBP + -0x24));
    }
    iVar8 = *(int *)(unaff_EBP + -0xc);
    uVar13 = *(uint *)(unaff_EBP + -8);
    unaff_ESI[5] = uVar7;
    *(uint *)(iVar8 + 0x30) = uVar7;
  }
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x18);
  uVar7 = uVar13;
  if (unaff_ESI[4] == 0) {
    uVar7 = ((uVar13 & 0xff00) + uVar13 * 0x10000) * 0x100 + (uint)*(byte *)(unaff_EBP + -6) * 0x100
            + (uVar13 >> 0x18);
  }
  if (uVar7 == unaff_ESI[5]) goto LAB_00731fa0;
  *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_data_check_00874610;
  goto LAB_00731ffe;
code_r0x00731ec8:
  puVar6 = *(undefined1 **)(unaff_EBP + -0x20);
  *puVar6 = (char)unaff_ESI[0xe];
  *(undefined1 **)(unaff_EBP + -0x20) = puVar6 + 1;
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -1;
  *unaff_ESI = 0x12;
  goto LAB_00732004;
}

