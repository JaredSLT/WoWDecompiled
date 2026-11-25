
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int __fastcall zlib_inflate_invalid_block_type(undefined4 param_1,uint param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar10;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  byte bVar11;
  uint uVar12;
  uint unaff_EBX;
  int iVar13;
  int unaff_EBP;
  uint *unaff_ESI;
  undefined4 *puVar14;
  byte *unaff_EDI;
  undefined4 *puVar15;
  
switchD_00730f28_caseD_9:
  for (; unaff_EBX < 0x20; unaff_EBX = unaff_EBX + 8) {
    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
    param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
    unaff_EDI = unaff_EDI + 1;
    *(uint *)(unaff_EBP + -8) = param_2;
    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
  }
  uVar6 = ((param_2 & 0xff00) + param_2 * 0x10000) * 0x100 + (uint)*(byte *)(unaff_EBP + -6) * 0x100
          + (param_2 >> 0x18);
  iVar8 = *(int *)(unaff_EBP + -0xc);
  unaff_EBX = 0;
  unaff_ESI[5] = uVar6;
  *(uint *)(iVar8 + 0x30) = uVar6;
  *(undefined4 *)(unaff_EBP + -8) = 0;
  *unaff_ESI = 10;
  param_2 = 0;
switchD_00730f28_caseD_a:
  if (unaff_ESI[3] == 0) {
    puVar14 = *(undefined4 **)(unaff_EBP + -0xc);
    puVar14[3] = *(undefined4 *)(unaff_EBP + -0x20);
    puVar14[4] = *(undefined4 *)(unaff_EBP + -0x18);
    uVar5 = *(undefined4 *)(unaff_EBP + -4);
    *puVar14 = unaff_EDI;
    puVar14[1] = uVar5;
    unaff_ESI[0xd] = unaff_EBX;
    unaff_ESI[0xc] = param_2;
    return 2;
  }
  uVar6 = zlib_adler32(0);
  iVar8 = *(int *)(unaff_EBP + -0xc);
  unaff_ESI[5] = uVar6;
  *(uint *)(iVar8 + 0x30) = uVar6;
  param_2 = *(uint *)(unaff_EBP + -8);
  *unaff_ESI = 0xb;
switchD_00730f28_caseD_b:
  if (*(int *)(unaff_EBP + -0x3c) != 5) {
switchD_00730f28_caseD_c:
    if (unaff_ESI[1] == 0) {
      for (; unaff_EBX < 3; unaff_EBX = unaff_EBX + 8) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
        param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
        unaff_EDI = unaff_EDI + 1;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
      }
      unaff_ESI[1] = param_2 & 1;
      switch(param_2 >> 1 & 3) {
      case 0:
        param_2 = param_2 >> 3;
        *unaff_ESI = 0xd;
        *(uint *)(unaff_EBP + -8) = param_2;
        unaff_EBX = unaff_EBX - 3;
        break;
      case 1:
        param_2 = param_2 >> 3;
        unaff_ESI[0x11] = (uint)&DAT_00812c80;
        unaff_ESI[0x13] = 9;
        unaff_ESI[0x12] = (uint)&DAT_00813480;
        unaff_ESI[0x14] = 5;
        *unaff_ESI = 0x12;
        *(uint *)(unaff_EBP + -8) = param_2;
        unaff_EBX = unaff_EBX - 3;
        break;
      case 2:
        param_2 = param_2 >> 3;
        *unaff_ESI = 0xf;
        *(uint *)(unaff_EBP + -8) = param_2;
        unaff_EBX = unaff_EBX - 3;
        break;
      case 3:
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_block_type_0087472c;
        *unaff_ESI = 0x1b;
      default:
        param_2 = param_2 >> 3;
        *(uint *)(unaff_EBP + -8) = param_2;
        unaff_EBX = unaff_EBX - 3;
      }
    }
    else {
      param_2 = param_2 >> (sbyte)(unaff_EBX & 7);
      unaff_EBX = unaff_EBX - (unaff_EBX & 7);
      *unaff_ESI = 0x18;
      *(uint *)(unaff_EBP + -8) = param_2;
    }
LAB_00732004:
    switch(*unaff_ESI) {
    case 0:
      if (unaff_ESI[2] == 0) {
        *unaff_ESI = 0xc;
        goto LAB_00732004;
      }
      for (; unaff_EBX < 0x10; unaff_EBX = unaff_EBX + 8) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
        param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
        unaff_EDI = unaff_EDI + 1;
        *(uint *)(unaff_EBP + -8) = param_2;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
      }
      if (((unaff_ESI[2] & 2) != 0) && (param_2 == 0x8b1f)) {
        unaff_EBX = 0;
        uVar6 = zlib_crc32(0);
        unaff_ESI[5] = uVar6;
        *(undefined1 *)(unaff_EBP + -0x1c) = 0x1f;
        *(undefined1 *)(unaff_EBP + -0x1b) = 0x8b;
        uVar6 = zlib_crc32(2);
        unaff_ESI[5] = uVar6;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 1;
        param_2 = 0;
        goto LAB_00732004;
      }
      unaff_ESI[4] = 0;
      if ((unaff_ESI[2] & 1) != 0) {
        if (((param_2 & 0xff) * 0x100 + (param_2 >> 8)) % 0x1f == 0) {
          if (((byte)*(uint *)(unaff_EBP + -8) & 0xf) != 8) {
            param_2 = *(uint *)(unaff_EBP + -8);
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_unknown_compression_method_0087479c;
            break;
          }
          uVar6 = unaff_ESI[7];
          uVar12 = *(uint *)(unaff_EBP + -8) >> 4;
          *(uint *)(unaff_EBP + -8) = uVar12;
          unaff_EBX = unaff_EBX - 4;
          if ((uVar12 & 0xf) + 8 <= uVar6) {
            unaff_EBX = 0;
            uVar6 = zlib_adler32(0);
            iVar8 = *(int *)(unaff_EBP + -0xc);
            unaff_ESI[5] = uVar6;
            *(uint *)(iVar8 + 0x30) = uVar6;
            *unaff_ESI = (~*(uint *)(unaff_EBP + -8) & 0x200 | 0x900) >> 8;
            *(undefined4 *)(unaff_EBP + -8) = 0;
            param_2 = 0;
            goto LAB_00732004;
          }
          param_2 = *(uint *)(unaff_EBP + -8);
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_window_size_00874788;
          break;
        }
        param_2 = *(uint *)(unaff_EBP + -8);
      }
      *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_header_check_00874770;
      break;
    case 1:
      for (; unaff_EBX < 0x10; unaff_EBX = unaff_EBX + 8) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
        param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
        unaff_EDI = unaff_EDI + 1;
        *(uint *)(unaff_EBP + -8) = param_2;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
      }
      unaff_ESI[4] = param_2;
      if ((char)param_2 == '\b') {
        if ((param_2 & 0xe000) == 0) {
          if ((param_2 & 0x200) != 0) {
            *(undefined1 *)(unaff_EBP + -0x1c) = 8;
            *(char *)(unaff_EBP + -0x1b) = (char)(param_2 >> 8);
            uVar6 = zlib_crc32(2);
            unaff_ESI[5] = uVar6;
          }
          unaff_EBX = 0;
          *(undefined4 *)(unaff_EBP + -8) = 0;
          *unaff_ESI = 2;
          param_2 = 0;
          do {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = (byte)unaff_EBX;
            unaff_EBX = unaff_EBX + 8;
            param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
joined_r0x007310f7:
          } while (unaff_EBX < 0x20);
          if ((unaff_ESI[4] & 0x200) != 0) {
            *(char *)(unaff_EBP + -0x1c) = (char)param_2;
            *(char *)(unaff_EBP + -0x19) = (char)(param_2 >> 0x18);
            *(char *)(unaff_EBP + -0x1b) = (char)(param_2 >> 8);
            *(char *)(unaff_EBP + -0x1a) = (char)(param_2 >> 0x10);
            uVar6 = zlib_crc32(4);
            unaff_ESI[5] = uVar6;
          }
          unaff_EBX = 0;
          *(undefined4 *)(unaff_EBP + -8) = 0;
          *unaff_ESI = 3;
          param_2 = 0;
          do {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = (byte)unaff_EBX;
            unaff_EBX = unaff_EBX + 8;
            param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
joined_r0x00731164:
          } while (unaff_EBX < 0x10);
          if ((unaff_ESI[4] & 0x200) != 0) {
            *(char *)(unaff_EBP + -0x1c) = (char)param_2;
            *(char *)(unaff_EBP + -0x1b) = (char)(param_2 >> 8);
            uVar6 = zlib_crc32(2);
            unaff_ESI[5] = uVar6;
          }
          unaff_EBX = 0;
          *(undefined4 *)(unaff_EBP + -8) = 0;
          *unaff_ESI = 4;
          param_2 = 0;
          goto switchD_00730f28_caseD_4;
        }
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_unknown_header_flags_set_00874754;
      }
      else {
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_unknown_compression_method_0087479c;
      }
      break;
    case 2:
      goto joined_r0x007310f7;
    case 3:
      goto joined_r0x00731164;
    case 4:
switchD_00730f28_caseD_4:
      if ((unaff_ESI[4] & 0x400) != 0) {
        for (; unaff_EBX < 0x10; unaff_EBX = unaff_EBX + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        unaff_ESI[0xe] = param_2;
        if ((unaff_ESI[4] & 0x200) != 0) {
          *(char *)(unaff_EBP + -0x1c) = (char)param_2;
          *(char *)(unaff_EBP + -0x1b) = (char)(param_2 >> 8);
          uVar6 = zlib_crc32(2);
          unaff_ESI[5] = uVar6;
        }
        unaff_EBX = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        param_2 = 0;
      }
      *unaff_ESI = 5;
    case 5:
      if ((unaff_ESI[4] & 0x400) != 0) {
        uVar12 = unaff_ESI[0xe];
        uVar6 = *(uint *)(unaff_EBP + -4);
        *(uint *)(unaff_EBP + -0x14) = uVar12;
        if (uVar6 < uVar12) {
          *(uint *)(unaff_EBP + -0x14) = uVar6;
          uVar12 = uVar6;
        }
        if (uVar12 != 0) {
          if ((unaff_ESI[4] & 0x200) != 0) {
            uVar6 = zlib_crc32(*(undefined4 *)(unaff_EBP + -0x14));
            param_2 = *(uint *)(unaff_EBP + -8);
            unaff_ESI[5] = uVar6;
            uVar12 = *(uint *)(unaff_EBP + -0x14);
          }
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar12;
          uVar6 = unaff_ESI[0xe];
          unaff_EDI = unaff_EDI + uVar12;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          unaff_ESI[0xe] = uVar6 - uVar12;
        }
        if (unaff_ESI[0xe] != 0) goto LAB_0073206d;
      }
      *unaff_ESI = 6;
switchD_00730f28_caseD_6:
      if ((unaff_ESI[4] & 0x800) != 0) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        uVar6 = 0;
        do {
          bVar10 = unaff_EDI[uVar6];
          uVar6 = uVar6 + 1;
          *(uint *)(unaff_EBP + -0x28) = (uint)bVar10;
          if (bVar10 == 0) break;
        } while (uVar6 < *(uint *)(unaff_EBP + -4));
        uVar12 = unaff_ESI[4];
        *(uint *)(unaff_EBP + -0x14) = uVar6;
        if ((uVar12 & 0x2000) != 0) {
          uVar6 = zlib_crc32(uVar6);
          param_2 = *(uint *)(unaff_EBP + -8);
          unaff_ESI[5] = uVar6;
          uVar6 = *(uint *)(unaff_EBP + -0x14);
        }
        unaff_EDI = unaff_EDI + uVar6;
        *(uint *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar6;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        if (*(int *)(unaff_EBP + -0x28) != 0) goto LAB_0073206d;
      }
      *unaff_ESI = 7;
switchD_00730f28_caseD_7:
      if ((unaff_ESI[4] & 0x1000) != 0) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        uVar6 = 0;
        do {
          bVar10 = unaff_EDI[uVar6];
          uVar6 = uVar6 + 1;
          *(uint *)(unaff_EBP + -0x28) = (uint)bVar10;
          if (bVar10 == 0) break;
        } while (uVar6 < *(uint *)(unaff_EBP + -4));
        uVar12 = unaff_ESI[4];
        *(uint *)(unaff_EBP + -0x14) = uVar6;
        if ((uVar12 & 0x2000) != 0) {
          uVar6 = zlib_crc32(uVar6);
          param_2 = *(uint *)(unaff_EBP + -8);
          unaff_ESI[5] = uVar6;
          uVar6 = *(uint *)(unaff_EBP + -0x14);
        }
        unaff_EDI = unaff_EDI + uVar6;
        *(uint *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - uVar6;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        if (*(int *)(unaff_EBP + -0x28) != 0) goto LAB_0073206d;
      }
      *unaff_ESI = 8;
switchD_00730f28_caseD_8:
      if ((unaff_ESI[4] & 0x200) != 0) {
        for (; unaff_EBX < 0x10; unaff_EBX = unaff_EBX + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = param_2;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        if (param_2 != (unaff_ESI[5] & 0xffff)) {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_header_crc_mismatch_00874740;
          break;
        }
        unaff_EBX = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
      }
      uVar6 = zlib_crc32(0);
      iVar8 = *(int *)(unaff_EBP + -0xc);
      param_2 = *(uint *)(unaff_EBP + -8);
      unaff_ESI[5] = uVar6;
      *(uint *)(iVar8 + 0x30) = uVar6;
      *unaff_ESI = 0xb;
      goto LAB_00732004;
    case 6:
      goto switchD_00730f28_caseD_6;
    case 7:
      goto switchD_00730f28_caseD_7;
    case 8:
      goto switchD_00730f28_caseD_8;
    case 9:
      goto switchD_00730f28_caseD_9;
    case 10:
      goto switchD_00730f28_caseD_a;
    case 0xb:
      goto switchD_00730f28_caseD_b;
    case 0xc:
      goto switchD_00730f28_caseD_c;
    case 0xd:
      param_2 = param_2 >> (sbyte)(unaff_EBX & 7);
      *(uint *)(unaff_EBP + -8) = param_2;
      for (unaff_EBX = unaff_EBX - (unaff_EBX & 7); unaff_EBX < 0x20; unaff_EBX = unaff_EBX + 8) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
        param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
        unaff_EDI = unaff_EDI + 1;
        *(uint *)(unaff_EBP + -8) = param_2;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
      }
      if ((param_2 & 0xffff) == ~param_2 >> 0x10) {
        unaff_EBX = 0;
        unaff_ESI[0xe] = param_2 & 0xffff;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        *unaff_ESI = 0xe;
        param_2 = 0;
        goto switchD_00730f28_caseD_e;
      }
      *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_stored_block_lengths_0087470c;
      break;
    case 0xe:
switchD_00730f28_caseD_e:
      uVar6 = unaff_ESI[0xe];
      *(uint *)(unaff_EBP + -0x14) = uVar6;
      if (uVar6 == 0) goto LAB_00731be5;
      uVar12 = *(uint *)(unaff_EBP + -4);
      if (uVar12 < uVar6) {
        *(uint *)(unaff_EBP + -0x14) = uVar12;
        uVar6 = uVar12;
      }
      uVar12 = *(uint *)(unaff_EBP + -0x18);
      if (uVar12 < uVar6) {
        *(uint *)(unaff_EBP + -0x14) = uVar12;
        uVar6 = uVar12;
      }
      if (uVar6 == 0) goto LAB_0073206d;
      puVar14 = *(undefined4 **)(unaff_EBP + -0x10);
      puVar15 = *(undefined4 **)(unaff_EBP + -0x20);
      for (uVar12 = uVar6 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      iVar8 = *(int *)(unaff_EBP + -0x14);
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar15 = *(undefined1 *)puVar14;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) - iVar8;
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + iVar8;
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) - iVar8;
      unaff_ESI = *(uint **)(unaff_EBP + -0x34);
      uVar6 = unaff_ESI[0xe];
      *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + iVar8;
      unaff_EDI = *(byte **)(unaff_EBP + -0x10);
      unaff_ESI[0xe] = uVar6 - iVar8;
      goto LAB_00732004;
    case 0xf:
      for (; unaff_EBX < 0xe; unaff_EBX = unaff_EBX + 8) {
        if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
        param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
        unaff_EDI = unaff_EDI + 1;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
      }
      unaff_ESI[0x16] = (param_2 & 0x1f) + 0x101;
      uVar12 = param_2 >> 10;
      unaff_ESI[0x17] = (param_2 >> 5 & 0x1f) + 1;
      uVar6 = unaff_ESI[0x16];
      param_2 = param_2 >> 0xe;
      unaff_EBX = unaff_EBX - 0xe;
      unaff_ESI[0x15] = (uVar12 & 0xf) + 4;
      *(uint *)(unaff_EBP + -8) = param_2;
      if ((uVar6 < 0x11f) && (unaff_ESI[0x17] < 0x1f)) {
        unaff_ESI[0x18] = 0;
        *unaff_ESI = 0x10;
        goto switchD_00730f28_caseD_10;
      }
      *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_too_many_length_or_distance_symb_008746cc;
      break;
    case 0x10:
switchD_00730f28_caseD_10:
      if (unaff_ESI[0x18] < unaff_ESI[0x15]) {
        do {
          for (; unaff_EBX < 3; unaff_EBX = unaff_EBX + 8) {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = *unaff_EDI;
            bVar11 = (byte)unaff_EBX;
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            param_2 = param_2 + ((uint)bVar10 << (bVar11 & 0x1f));
          }
          uVar2 = *(ushort *)(&DAT_00813500 + unaff_ESI[0x18] * 2);
          unaff_EBX = unaff_EBX - 3;
          *(uint *)(unaff_EBP + -8) = param_2 >> 3;
          *(ushort *)((int)unaff_ESI + (uint)uVar2 * 2 + 0x68) = (ushort)param_2 & 7;
          uVar6 = unaff_ESI[0x18];
          unaff_ESI[0x18] = uVar6 + 1;
          param_2 = param_2 >> 3;
        } while (uVar6 + 1 < unaff_ESI[0x15]);
      }
      uVar6 = unaff_ESI[0x18];
      while (uVar6 < 0x13) {
        *(undefined2 *)
         ((int)unaff_ESI + (uint)*(ushort *)(&DAT_00813500 + unaff_ESI[0x18] * 2) * 2 + 0x68) = 0;
        uVar6 = unaff_ESI[0x18] + 1;
        unaff_ESI[0x18] = uVar6;
      }
      unaff_ESI[0x19] = (uint)(unaff_ESI + 0x14a);
      unaff_ESI[0x11] = (uint)(unaff_ESI + 0x14a);
      unaff_ESI[0x13] = 7;
      iVar8 = Zlib_InflateBuildHuffmanTable(0x13,unaff_ESI + 0x19,unaff_ESI + 0x13,unaff_ESI + 0xba);
      param_2 = *(uint *)(unaff_EBP + -8);
      *(int *)(unaff_EBP + -0x2c) = iVar8;
      if (iVar8 == 0) {
        unaff_ESI[0x18] = 0;
        *unaff_ESI = 0x11;
        goto switchD_00730f28_caseD_11;
      }
      *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_code_lengths_set_008746f0;
      break;
    case 0x11:
switchD_00730f28_caseD_11:
      uVar6 = unaff_ESI[0x17];
      uVar12 = unaff_ESI[0x16];
      uVar4 = unaff_ESI[0x18];
      *(uint *)(unaff_EBP + -0x38) = uVar12 + uVar6;
      if (uVar4 < uVar12 + uVar6) {
        do {
          uVar6 = unaff_ESI[0x11];
          uVar12 = (1 << ((byte)unaff_ESI[0x13] & 0x1f)) - 1;
          *(uint *)(unaff_EBP + -0x28) = uVar12;
          uVar6 = *(uint *)(uVar6 + (uVar12 & param_2) * 4);
          *(uint *)(unaff_EBP + -0x14) = uVar6;
          if (unaff_EBX < (uVar6 >> 8 & 0xff)) {
            do {
              if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
              bVar10 = (byte)unaff_EBX;
              unaff_EBX = unaff_EBX + 8;
              param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
              uVar6 = *(uint *)(unaff_ESI[0x11] + (*(uint *)(unaff_EBP + -0x28) & param_2) * 4);
              unaff_EDI = unaff_EDI + 1;
              *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
              *(uint *)(unaff_EBP + -0x14) = uVar6;
            } while (unaff_EBX < (uVar6 >> 8 & 0xff));
          }
          uVar2 = *(ushort *)(unaff_EBP + -0x12);
          uVar6 = uVar6 >> 8 & 0xff;
          *(uint *)(unaff_EBP + -8) = uVar6;
          if (uVar2 < 0x10) {
            if (unaff_EBX < uVar6) {
              do {
                if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                bVar10 = (byte)unaff_EBX;
                uVar6 = *(uint *)(unaff_EBP + -8);
                unaff_EBX = unaff_EBX + 8;
                param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                unaff_EDI = unaff_EDI + 1;
                *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
              } while (unaff_EBX < uVar6);
            }
            param_2 = param_2 >> ((byte)uVar6 & 0x1f);
            unaff_EBX = unaff_EBX - uVar6;
            *(undefined2 *)((int)unaff_ESI + unaff_ESI[0x18] * 2 + 0x68) =
                 *(undefined2 *)(unaff_EBP + -0x12);
            uVar6 = unaff_ESI[0x18];
            *(uint *)(unaff_EBP + -8) = param_2;
            unaff_ESI[0x18] = uVar6 + 1;
          }
          else {
            if (uVar2 == 0x10) {
              if (unaff_EBX < uVar6 + 2) {
                do {
                  if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                  bVar10 = (byte)unaff_EBX;
                  uVar6 = *(uint *)(unaff_EBP + -8);
                  unaff_EBX = unaff_EBX + 8;
                  param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                  unaff_EDI = unaff_EDI + 1;
                  *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                } while (unaff_EBX < uVar6 + 2);
              }
              uVar12 = unaff_ESI[0x18];
              param_2 = param_2 >> ((byte)uVar6 & 0x1f);
              unaff_EBX = unaff_EBX - uVar6;
              *(uint *)(unaff_EBP + -8) = param_2;
              if (uVar12 == 0) {
                *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_bit_length_repeat_00874694
                ;
                goto LAB_00731ffe;
              }
              iVar8 = (param_2 & 3) + 3;
              param_2 = param_2 >> 2;
              *(uint *)(unaff_EBP + -0x28) = (uint)*(ushort *)((int)unaff_ESI + uVar12 * 2 + 0x66);
              *(int *)(unaff_EBP + -0x14) = iVar8;
              unaff_EBX = unaff_EBX - 2;
            }
            else {
              if (uVar2 == 0x11) {
                if (unaff_EBX < uVar6 + 3) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)unaff_EBX;
                    uVar6 = *(uint *)(unaff_EBP + -8);
                    unaff_EBX = unaff_EBX + 8;
                    param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  } while (unaff_EBX < uVar6 + 3);
                }
                param_2 = param_2 >> ((byte)uVar6 & 0x1f);
                *(uint *)(unaff_EBP + -0x14) = (param_2 & 7) + 3;
                param_2 = param_2 >> 3;
                iVar8 = -3;
              }
              else {
                if (unaff_EBX < uVar6 + 7) {
                  do {
                    if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
                    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
                    bVar10 = (byte)unaff_EBX;
                    uVar6 = *(uint *)(unaff_EBP + -8);
                    unaff_EBX = unaff_EBX + 8;
                    param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
                    unaff_EDI = unaff_EDI + 1;
                    *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
                  } while (unaff_EBX < uVar6 + 7);
                }
                param_2 = param_2 >> ((byte)uVar6 & 0x1f);
                *(uint *)(unaff_EBP + -0x14) = (param_2 & 0x7f) + 0xb;
                param_2 = param_2 >> 7;
                iVar8 = -7;
              }
              unaff_EBX = unaff_EBX + (iVar8 - uVar6);
              iVar8 = *(int *)(unaff_EBP + -0x14);
              *(undefined4 *)(unaff_EBP + -0x28) = 0;
            }
            uVar6 = unaff_ESI[0x18];
            *(uint *)(unaff_EBP + -8) = param_2;
            if (*(uint *)(unaff_EBP + -0x38) < uVar6 + iVar8) {
              *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_bit_length_repeat_00874694;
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
          uVar6 = unaff_ESI[0x16];
          uVar12 = unaff_ESI[0x17];
          uVar4 = unaff_ESI[0x18];
          *(uint *)(unaff_EBP + -0x38) = uVar12 + uVar6;
        } while (uVar4 < uVar12 + uVar6);
      }
      if (*unaff_ESI == 0x1b) goto LAB_00732004;
      unaff_ESI[0x19] = (uint)(unaff_ESI + 0x14a);
      unaff_ESI[0x11] = (uint)(unaff_ESI + 0x14a);
      unaff_ESI[0x13] = 9;
      iVar8 = Zlib_InflateBuildHuffmanTable(unaff_ESI[0x16],unaff_ESI + 0x19,unaff_ESI + 0x13,unaff_ESI + 0xba);
      *(int *)(unaff_EBP + -0x2c) = iVar8;
      if (iVar8 == 0) {
        unaff_ESI[0x12] = unaff_ESI[0x19];
        unaff_ESI[0x14] = 6;
        iVar8 = Zlib_InflateBuildHuffmanTable(unaff_ESI[0x17],unaff_ESI + 0x19,unaff_ESI + 0x14,unaff_ESI + 0xba);
        *(int *)(unaff_EBP + -0x2c) = iVar8;
        if (iVar8 == 0) {
          param_2 = *(uint *)(unaff_EBP + -8);
          *unaff_ESI = 0x12;
          goto switchD_00730f28_caseD_12;
        }
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_distances_set_0087467c;
        param_2 = *(uint *)(unaff_EBP + -8);
      }
      else {
        param_2 = *(uint *)(unaff_EBP + -8);
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_literal_lengths_set_008746b0;
      }
      break;
    case 0x12:
switchD_00730f28_caseD_12:
      if ((*(uint *)(unaff_EBP + -4) < 6) || (*(uint *)(unaff_EBP + -0x18) < 0x102)) {
        uVar6 = unaff_ESI[0x11];
        uVar12 = (1 << ((byte)unaff_ESI[0x13] & 0x1f)) - 1;
        *(uint *)(unaff_EBP + -0x28) = uVar12;
        uVar6 = *(uint *)(uVar6 + (uVar12 & param_2) * 4);
        *(uint *)(unaff_EBP + -0x14) = uVar6;
        if (unaff_EBX < (uVar6 >> 8 & 0xff)) {
          do {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = (byte)unaff_EBX;
            unaff_EBX = unaff_EBX + 8;
            param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
            uVar6 = *(uint *)(unaff_ESI[0x11] + (*(uint *)(unaff_EBP + -0x28) & param_2) * 4);
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            *(uint *)(unaff_EBP + -0x14) = uVar6;
          } while (unaff_EBX < (uVar6 >> 8 & 0xff));
        }
        if (((char)uVar6 != '\0') && ((uVar6 & 0xf0) == 0)) {
          *(uint *)(unaff_EBP + -0x28) = uVar6;
          *(uint *)(unaff_EBP + -8) = uVar6 >> 8 & 0xff;
          uVar6 = *(uint *)(unaff_ESI[0x11] +
                           ((((1 << ((char)uVar6 + (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) -
                              1U & param_2) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                           (uint)*(ushort *)(unaff_EBP + -0x12)) * 4);
          uVar12 = (uint)*(byte *)(unaff_EBP + -0x27);
          *(uint *)(unaff_EBP + -0x14) = uVar6;
          *(uint *)(unaff_EBP + -8) = uVar12;
          if (unaff_EBX < (uVar6 >> 8 & 0xff) + uVar12) {
            do {
              if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
              bVar10 = (byte)unaff_EBX;
              unaff_EBX = unaff_EBX + 8;
              param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
              unaff_EDI = unaff_EDI + 1;
              *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
              uVar6 = *(uint *)(unaff_ESI[0x11] +
                               ((((1 << (*(char *)(unaff_EBP + -0x28) +
                                         (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) - 1U &
                                 param_2) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                               (uint)*(ushort *)(unaff_EBP + -0x26)) * 4);
              uVar12 = *(uint *)(unaff_EBP + -8);
              *(uint *)(unaff_EBP + -0x14) = uVar6;
            } while (unaff_EBX < (uVar6 >> 8 & 0xff) + uVar12);
          }
          uVar6 = *(uint *)(unaff_EBP + -0x14);
          param_2 = param_2 >> ((byte)uVar12 & 0x1f);
          unaff_EBX = unaff_EBX - uVar12;
        }
        bVar10 = (byte)(uVar6 >> 8);
        param_2 = param_2 >> (bVar10 & 0x1f);
        *(uint *)(unaff_EBP + -8) = param_2;
        unaff_EBX = unaff_EBX - bVar10;
        unaff_ESI[0xe] = (uint)*(ushort *)(unaff_EBP + -0x12);
        if ((char)uVar6 == '\0') {
          *unaff_ESI = 0x17;
        }
        else {
          if ((uVar6 & 0x20) == 0) {
            if ((uVar6 & 0x40) == 0) {
              unaff_ESI[0x10] = uVar6 & 0xf;
              *unaff_ESI = 0x13;
              goto switchD_00730f28_caseD_13;
            }
            *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_literal_length_code_00874660;
            break;
          }
LAB_00731be5:
          *unaff_ESI = 0xb;
        }
      }
      else {
        puVar14 = *(undefined4 **)(unaff_EBP + -0xc);
        puVar14[3] = *(undefined4 *)(unaff_EBP + -0x20);
        puVar14[4] = *(undefined4 *)(unaff_EBP + -0x18);
        uVar5 = *(undefined4 *)(unaff_EBP + -4);
        *puVar14 = unaff_EDI;
        puVar14[1] = uVar5;
        unaff_ESI[0xc] = param_2;
        unaff_ESI[0xd] = unaff_EBX;
        Zlib_InflateFast();
        puVar14 = *(undefined4 **)(unaff_EBP + -0xc);
        uVar5 = puVar14[4];
        unaff_EDI = (byte *)*puVar14;
        uVar3 = puVar14[1];
        unaff_EBX = unaff_ESI[0xd];
        *(undefined4 *)(unaff_EBP + -0x20) = puVar14[3];
        param_2 = unaff_ESI[0xc];
        *(undefined4 *)(unaff_EBP + -0x18) = uVar5;
        *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        *(undefined4 *)(unaff_EBP + -4) = uVar3;
        *(uint *)(unaff_EBP + -8) = param_2;
      }
      goto LAB_00732004;
    case 0x13:
switchD_00730f28_caseD_13:
      uVar6 = unaff_ESI[0x10];
      if (uVar6 != 0) {
        if (unaff_EBX < uVar6) {
          do {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = (byte)unaff_EBX;
            uVar6 = unaff_ESI[0x10];
            unaff_EBX = unaff_EBX + 8;
            param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          } while (unaff_EBX < uVar6);
        }
        unaff_ESI[0xe] = unaff_ESI[0xe] + ((1 << ((byte)uVar6 & 0x1f)) - 1U & param_2);
        param_2 = param_2 >> ((byte)unaff_ESI[0x10] & 0x1f);
        unaff_EBX = unaff_EBX - unaff_ESI[0x10];
      }
      *unaff_ESI = 0x14;
    case 0x14:
      uVar6 = unaff_ESI[0x12];
      uVar12 = (1 << ((byte)unaff_ESI[0x14] & 0x1f)) - 1;
      *(uint *)(unaff_EBP + -0x38) = uVar12;
      uVar6 = *(uint *)(uVar6 + (uVar12 & param_2) * 4);
      *(uint *)(unaff_EBP + -0x14) = uVar6;
      if (unaff_EBX < (uVar6 >> 8 & 0xff)) {
        do {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          bVar10 = (byte)unaff_EBX;
          unaff_EBX = unaff_EBX + 8;
          param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
          uVar6 = *(uint *)(unaff_ESI[0x12] + (*(uint *)(unaff_EBP + -0x38) & param_2) * 4);
          unaff_EDI = unaff_EDI + 1;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
          *(uint *)(unaff_EBP + -0x14) = uVar6;
        } while (unaff_EBX < (uVar6 >> 8 & 0xff));
      }
      if ((uVar6 & 0xf0) == 0) {
        *(uint *)(unaff_EBP + -0x28) = uVar6;
        *(uint *)(unaff_EBP + -8) = uVar6 >> 8 & 0xff;
        uVar6 = *(uint *)(unaff_ESI[0x12] +
                         ((((1 << ((char)uVar6 + (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) -
                            1U & param_2) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                         (uint)*(ushort *)(unaff_EBP + -0x12)) * 4);
        uVar12 = (uint)*(byte *)(unaff_EBP + -0x27);
        *(uint *)(unaff_EBP + -0x14) = uVar6;
        *(uint *)(unaff_EBP + -8) = uVar12;
        if (unaff_EBX < (uVar6 >> 8 & 0xff) + uVar12) {
          do {
            if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
            bVar10 = (byte)unaff_EBX;
            unaff_EBX = unaff_EBX + 8;
            param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
            unaff_EDI = unaff_EDI + 1;
            *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            uVar6 = *(uint *)(unaff_ESI[0x12] +
                             ((((1 << (*(char *)(unaff_EBP + -0x28) +
                                       (char)*(undefined4 *)(unaff_EBP + -8) & 0x1fU)) - 1U &
                               param_2) >> ((byte)*(undefined4 *)(unaff_EBP + -8) & 0x1f)) +
                             (uint)*(ushort *)(unaff_EBP + -0x26)) * 4);
            uVar12 = *(uint *)(unaff_EBP + -8);
            *(uint *)(unaff_EBP + -0x14) = uVar6;
          } while (unaff_EBX < (uVar6 >> 8 & 0xff) + uVar12);
        }
        uVar6 = *(uint *)(unaff_EBP + -0x14);
        param_2 = param_2 >> ((byte)uVar12 & 0x1f);
        unaff_EBX = unaff_EBX - uVar12;
      }
      bVar10 = (byte)(uVar6 >> 8);
      param_2 = param_2 >> (bVar10 & 0x1f);
      *(uint *)(unaff_EBP + -8) = param_2;
      unaff_EBX = unaff_EBX - bVar10;
      if ((uVar6 & 0x40) == 0) {
        unaff_ESI[0xf] = (uint)*(ushort *)(unaff_EBP + -0x12);
        unaff_ESI[0x10] = uVar6 & 0xf;
        *unaff_ESI = 0x15;
switchD_00730f28_caseD_15:
        uVar6 = unaff_ESI[0x10];
        if (uVar6 != 0) {
          if (unaff_EBX < uVar6) {
            do {
              if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
              bVar10 = (byte)unaff_EBX;
              uVar6 = unaff_ESI[0x10];
              unaff_EBX = unaff_EBX + 8;
              param_2 = param_2 + ((uint)*unaff_EDI << (bVar10 & 0x1f));
              unaff_EDI = unaff_EDI + 1;
              *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
            } while (unaff_EBX < uVar6);
          }
          unaff_ESI[0xf] = unaff_ESI[0xf] + ((1 << ((byte)uVar6 & 0x1f)) - 1U & param_2);
          param_2 = param_2 >> ((byte)unaff_ESI[0x10] & 0x1f);
          unaff_EBX = unaff_EBX - unaff_ESI[0x10];
          *(uint *)(unaff_EBP + -8) = param_2;
        }
        if (unaff_ESI[0xf] <=
            (unaff_ESI[9] - *(int *)(unaff_EBP + -0x18)) + *(int *)(unaff_EBP + -0x24)) {
          *unaff_ESI = 0x16;
switchD_00730f28_caseD_16:
          if (*(int *)(unaff_EBP + -0x18) == 0) goto LAB_0073206d;
          uVar12 = *(int *)(unaff_EBP + -0x24) - *(int *)(unaff_EBP + -0x18);
          uVar6 = unaff_ESI[0xf];
          if (uVar12 < uVar6) {
            uVar6 = uVar6 - uVar12;
            uVar12 = unaff_ESI[10];
            *(uint *)(unaff_EBP + -0x14) = uVar6;
            if (uVar12 < uVar6) {
              uVar6 = uVar6 - uVar12;
              uVar12 = unaff_ESI[0xb];
              uVar4 = unaff_ESI[8];
              *(uint *)(unaff_EBP + -0x14) = uVar6;
              iVar8 = (uVar12 + uVar4) - uVar6;
            }
            else {
              iVar8 = (unaff_ESI[0xb] - uVar6) + unaff_ESI[10];
              uVar6 = *(uint *)(unaff_EBP + -0x14);
            }
            *(int *)(unaff_EBP + -0x28) = iVar8;
            uVar12 = unaff_ESI[0xe];
            *(uint *)(unaff_EBP + -0x38) = uVar12;
            if (uVar12 < uVar6) goto LAB_00731e6a;
          }
          else {
            uVar12 = unaff_ESI[0xe];
            *(uint *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x20) - uVar6;
            *(uint *)(unaff_EBP + -0x38) = uVar12;
LAB_00731e6a:
            *(uint *)(unaff_EBP + -0x14) = uVar12;
            uVar6 = uVar12;
          }
          uVar12 = *(uint *)(unaff_EBP + -0x18);
          if (uVar12 < uVar6) {
            *(uint *)(unaff_EBP + -0x14) = uVar12;
            uVar6 = uVar12;
          }
          *(uint *)(unaff_EBP + -0x18) = uVar12 - uVar6;
          puVar7 = *(undefined1 **)(unaff_EBP + -0x20);
          unaff_ESI[0xe] = *(int *)(unaff_EBP + -0x38) - uVar6;
          do {
            *puVar7 = **(undefined1 **)(unaff_EBP + -0x28);
            puVar7 = puVar7 + 1;
            *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
            piVar1 = (int *)(unaff_EBP + -0x14);
            *piVar1 = *piVar1 + -1;
          } while (*piVar1 != 0);
          *(undefined1 **)(unaff_EBP + -0x20) = puVar7;
          if (unaff_ESI[0xe] == 0) {
            *unaff_ESI = 0x12;
          }
          goto LAB_00732004;
        }
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_distance_too_far_back_00874628;
      }
      else {
        *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_invalid_distance_code_00874648;
      }
      break;
    case 0x15:
      goto switchD_00730f28_caseD_15;
    case 0x16:
      goto switchD_00730f28_caseD_16;
    case 0x17:
      if (*(int *)(unaff_EBP + -0x18) != 0) goto code_r0x00731ec8;
      goto LAB_0073206d;
    case 0x18:
      if (unaff_ESI[2] != 0) {
        for (; unaff_EBX < 0x20; unaff_EBX = unaff_EBX + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = param_2;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        iVar8 = *(int *)(unaff_EBP + -0x24) - *(int *)(unaff_EBP + -0x18);
        piVar1 = (int *)(*(int *)(unaff_EBP + -0xc) + 0x14);
        *piVar1 = *piVar1 + iVar8;
        uVar6 = unaff_ESI[6];
        *(int *)(unaff_EBP + -0x24) = iVar8;
        unaff_ESI[6] = uVar6 + iVar8;
        if (iVar8 != 0) {
          if (unaff_ESI[4] == 0) {
            uVar6 = zlib_adler32(*(undefined4 *)(unaff_EBP + -0x24));
          }
          else {
            uVar6 = zlib_crc32(*(undefined4 *)(unaff_EBP + -0x24));
          }
          iVar8 = *(int *)(unaff_EBP + -0xc);
          param_2 = *(uint *)(unaff_EBP + -8);
          unaff_ESI[5] = uVar6;
          *(uint *)(iVar8 + 0x30) = uVar6;
        }
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x18);
        uVar6 = param_2;
        if (unaff_ESI[4] == 0) {
          uVar6 = ((param_2 & 0xff00) + param_2 * 0x10000) * 0x100 +
                  (uint)*(byte *)(unaff_EBP + -6) * 0x100 + (param_2 >> 0x18);
        }
        if (uVar6 != unaff_ESI[5]) {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_data_check_00874610;
          break;
        }
        unaff_EBX = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        param_2 = 0;
      }
      *unaff_ESI = 0x19;
    case 0x19:
      if ((unaff_ESI[2] != 0) && (unaff_ESI[4] != 0)) {
        for (; unaff_EBX < 0x20; unaff_EBX = unaff_EBX + 8) {
          if (*(int *)(unaff_EBP + -4) == 0) goto LAB_0073206d;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
          param_2 = param_2 + ((uint)*unaff_EDI << ((byte)unaff_EBX & 0x1f));
          unaff_EDI = unaff_EDI + 1;
          *(uint *)(unaff_EBP + -8) = param_2;
          *(byte **)(unaff_EBP + -0x10) = unaff_EDI;
        }
        if (param_2 != unaff_ESI[6]) {
          *(char **)(*(int *)(unaff_EBP + -0xc) + 0x18) = s_incorrect_length_check_008745f8;
          break;
        }
        unaff_EBX = 0;
        *(undefined4 *)(unaff_EBP + -8) = 0;
        param_2 = 0;
      }
      *unaff_ESI = 0x1a;
switchD_00730f28_caseD_1a:
      *(undefined4 *)(unaff_EBP + -0x2c) = 1;
      goto LAB_0073206d;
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
LAB_00731ffe:
    *unaff_ESI = 0x1b;
    goto LAB_00732004;
  }
LAB_0073206d:
  puVar14 = *(undefined4 **)(unaff_EBP + -0xc);
  puVar14[3] = *(undefined4 *)(unaff_EBP + -0x20);
  puVar14[4] = *(undefined4 *)(unaff_EBP + -0x18);
  uVar5 = *(undefined4 *)(unaff_EBP + -4);
  *puVar14 = unaff_EDI;
  puVar14[1] = uVar5;
  unaff_ESI[0xc] = param_2;
  unaff_ESI[0xd] = unaff_EBX;
  if (((unaff_ESI[8] == 0) &&
      ((0x17 < (int)*unaff_ESI ||
       (*(int *)(unaff_EBP + -0x24) == *(int *)(*(int *)(unaff_EBP + -0xc) + 0x10))))) ||
     (iVar8 = zlib_inflate_updatewindow(), iVar8 == 0)) {
    iVar8 = *(int *)(unaff_EBP + -0xc);
    iVar9 = *(int *)(unaff_EBP + -0x30) - *(int *)(iVar8 + 4);
    iVar13 = *(int *)(unaff_EBP + -0x24) - *(int *)(iVar8 + 0x10);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + iVar9;
    *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + iVar13;
    uVar6 = unaff_ESI[6];
    uVar12 = unaff_ESI[2];
    *(int *)(unaff_EBP + -0x30) = iVar9;
    unaff_ESI[6] = uVar6 + iVar13;
    if ((uVar12 != 0) && (iVar13 != 0)) {
      if (unaff_ESI[4] == 0) {
        uVar6 = zlib_adler32(iVar13);
      }
      else {
        uVar6 = zlib_crc32(iVar13);
      }
      unaff_ESI[5] = uVar6;
      *(uint *)(iVar8 + 0x30) = uVar6;
      iVar9 = *(int *)(unaff_EBP + -0x30);
    }
    *(uint *)(iVar8 + 0x2c) =
         (-(uint)(unaff_ESI[1] != 0) & 0x40) + ((*unaff_ESI != 0xb) - 1 & 0x80) + unaff_ESI[0xd];
    if (((iVar9 != 0) || (iVar13 != 0)) && (*(int *)(unaff_EBP + -0x3c) != 4)) {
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
code_r0x00731ec8:
  puVar7 = *(undefined1 **)(unaff_EBP + -0x20);
  *puVar7 = (char)unaff_ESI[0xe];
  *(undefined1 **)(unaff_EBP + -0x20) = puVar7 + 1;
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -1;
  *unaff_ESI = 0x12;
  goto LAB_00732004;
}

