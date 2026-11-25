
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 * __fastcall Pcre_Compile(byte *param_1,uint param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 *in_EAX;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  byte bVar12;
  uint *puVar13;
  int *unaff_EBX;
  int *piVar14;
  int iVar15;
  int unaff_EBP;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  bool in_ZF;
  
  *(uint *)(unaff_EBP + -0x10) = param_2;
  *(byte **)(unaff_EBP + -0x4c) = param_1;
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(int **)(unaff_EBP + -0x24) = unaff_EBX;
  *(int **)(unaff_EBP + -0x28) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + -0x38) = 0xffffffff;
  *(int **)(unaff_EBP + -0x48) = unaff_EBX;
  *(int **)(unaff_EBP + -0x40) = unaff_EBX;
  *(int **)(unaff_EBP + -0x30) = unaff_EBX;
  *(int **)(unaff_EBP + -0x2c) = unaff_EBX;
  *(int **)(unaff_EBP + -0x44) = unaff_EBX;
  if (in_ZF) {
    return (undefined4 *)0x0;
  }
  piVar14 = *(int **)(unaff_EBP + 0xc);
  *in_EAX = unaff_EBX;
  if (piVar14 == unaff_EBX) {
    **(undefined4 **)(unaff_EBP + 8) = s_erroffset_passed_as_NULL_008738d0;
    return (undefined4 *)0x0;
  }
  uVar6 = param_2 >> 0xb & 1;
  *piVar14 = (int)unaff_EBX;
  *(uint *)(unaff_EBP + -0x34) = uVar6;
  if ((uVar6 != 0) && ((param_2 & 0x2000) == 0)) {
    iVar7 = Pcre_Utf8InvalidOffset();
    *piVar14 = iVar7;
    if (-1 < iVar7) {
      **(undefined4 **)(unaff_EBP + 8) = s_invalid_UTF_8_string_0087353c;
      return (undefined4 *)0x0;
    }
  }
  uVar6 = *(uint *)(unaff_EBP + -0x10);
  if ((uVar6 & 0xffff8580) != 0) {
    **(undefined4 **)(unaff_EBP + 8) = s_unknown_option_bit_s__set_008738b4;
    return (undefined4 *)0x0;
  }
  puVar8 = *(undefined **)(unaff_EBP + 0x10);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = &DAT_00873b40;
    *(undefined **)(unaff_EBP + 0x10) = &DAT_00873b40;
  }
  *(undefined **)(unaff_EBP + -0x84) = puVar8;
  *(undefined **)(unaff_EBP + -0x80) = puVar8 + 0x100;
  *(undefined **)(unaff_EBP + -0x78) = puVar8 + 0x340;
  *(undefined **)(unaff_EBP + -0x7c) = puVar8 + 0x200;
  *(undefined4 *)(unaff_EBP + -0x60) = 0;
  *(undefined4 *)(unaff_EBP + -0x5c) = 0;
  *(byte **)(unaff_EBP + -8) = param_1;
  uVar16 = (uint)*param_1;
  if (uVar16 == 0) {
LAB_0072105f:
    iVar7 = *(int *)(unaff_EBP + -4);
    *(int *)(unaff_EBP + -4) = iVar7 + 4;
    if ((uVar6 & 0x4000) != 0) {
      *(int *)(unaff_EBP + -4) = iVar7 + 10;
    }
    if (0x10000 < *(int *)(unaff_EBP + -4)) {
      **(undefined4 **)(unaff_EBP + 8) = s_regular_expression_too_large_0087385c;
      return (undefined4 *)0x0;
    }
    iVar7 = *(int *)(unaff_EBP + -0x40) + 3;
    iVar11 = iVar7 * *(int *)(unaff_EBP + -0x48) + 0x28 + *(int *)(unaff_EBP + -4);
    puVar10 = (undefined4 *)(*(code *)PTR__malloc_00873b30)(iVar11);
    if (puVar10 == (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 8) = s_failed_to_get_memory_00873844;
      return (undefined4 *)0x0;
    }
    uVar4 = *(undefined4 *)(unaff_EBP + -0x40);
    *(undefined2 *)(puVar10 + 7) = *(undefined2 *)(unaff_EBP + -0x48);
    puVar8 = *(undefined **)(unaff_EBP + 0x10);
    *(short *)((int)puVar10 + 0x1a) = (short)uVar4 + 3;
    puVar10[1] = iVar11;
    uVar6 = *(uint *)(unaff_EBP + -0x10);
    *(undefined2 *)((int)puVar10 + 0x1e) = 0;
    puVar10[3] = 0;
    puVar10[9] = 0;
    *(undefined2 *)(puVar10 + 6) = 0x28;
    *puVar10 = 0x50435245;
    puVar10[2] = uVar6;
    puVar10[8] = (puVar8 == &DAT_00873b40) - 1 & (uint)puVar8;
    *(undefined4 *)(unaff_EBP + -0x68) = 0;
    *(int *)(unaff_EBP + -100) = iVar7;
    uVar2 = *(ushort *)(puVar10 + 6);
    *(uint *)(unaff_EBP + -0x6c) = (uint)uVar2 + (int)puVar10;
    puVar18 = (undefined1 *)
              ((uint)*(ushort *)(puVar10 + 7) * (uint)*(ushort *)((int)puVar10 + 0x1a) +
              (uint)uVar2 + (int)puVar10);
    *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(unaff_EBP + -0x4c);
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x4c);
    *(undefined4 *)(unaff_EBP + -0x58) = 0;
    *(undefined4 *)(unaff_EBP + -0x54) = 0;
    *(undefined1 **)(unaff_EBP + -0x74) = puVar18;
    *(undefined1 **)(unaff_EBP + -0x3c) = puVar18;
    *puVar18 = 0x50;
    *(undefined4 *)(unaff_EBP + -0x24) = 0;
    pcre_compile_regex(unaff_EBP + -0x24,unaff_EBP + -0x3c,unaff_EBP + -8,*(undefined4 *)(unaff_EBP + 8),0
                 ,0,unaff_EBP + -0x50,unaff_EBP + -0x8c,0,unaff_EBP + -0x84);
    *(undefined2 *)(puVar10 + 4) = *(undefined2 *)(unaff_EBP + -0x24);
    *(undefined2 *)((int)puVar10 + 0x12) = *(undefined2 *)(unaff_EBP + -0x60);
    if (*(int *)(unaff_EBP + -0x54) != 0) {
      puVar10[2] = puVar10[2] | 0x4000000;
    }
    piVar14 = *(int **)(unaff_EBP + 8);
    if ((*piVar14 == 0) && (**(char **)(unaff_EBP + -8) != '\0')) {
      *piVar14 = (int)s_unmatched_parentheses_0087382c;
    }
    iVar7 = *(int *)(unaff_EBP + -4);
    **(undefined1 **)(unaff_EBP + -0x3c) = 0;
    iVar11 = *(int *)(unaff_EBP + -0x3c) + 1;
    *(int *)(unaff_EBP + -0x3c) = iVar11;
    if (iVar7 < iVar11 - (int)puVar18) {
      *piVar14 = (int)s_internal_error__code_overflow_0087380c;
    }
    if (*(ushort *)(puVar10 + 4) < *(ushort *)((int)puVar10 + 0x12)) {
      *piVar14 = (int)s_reference_to_non_existent_subpat_008738ec;
LAB_007211dc:
      (*(code *)PTR_FUN_00873b34)(puVar10);
LAB_007211e6:
      param_1 = *(byte **)(unaff_EBP + -8);
LAB_007211e9:
      **(int **)(unaff_EBP + 0xc) = (int)param_1 - *(int *)(unaff_EBP + -0x4c);
      return (undefined4 *)0x0;
    }
    if (*piVar14 != 0) goto LAB_007211dc;
    if ((uVar6 & 0x10) != 0) goto LAB_00721282;
    *(uint *)(unaff_EBP + 8) = uVar6;
    iVar7 = Pcre_OrOptionBitsWhileAlt(0,*(undefined4 *)(unaff_EBP + -0x5c));
    if (iVar7 == 0) {
      uVar6 = *(uint *)(unaff_EBP + -0x50);
      if ((int)uVar6 < 0) {
        uVar6 = Pcre_AltSameByteOrMinus1(0);
        *(uint *)(unaff_EBP + -0x50) = uVar6;
        if ((int)uVar6 < 0) {
          iVar7 = Pcre_RejectOptUnlessByteB(*(undefined4 *)(unaff_EBP + -0x5c));
          if (iVar7 == 0) goto LAB_00721282;
          uVar6 = puVar10[2] | 0x10000000;
          goto LAB_0072127f;
        }
      }
      uVar5 = (undefined2)uVar6;
      uVar16 = uVar6 & 0xff;
      if (((uVar6 & 0x100) != 0) && (*(byte *)(uVar16 + *(int *)(unaff_EBP + -0x80)) == uVar16)) {
        uVar5 = (undefined2)uVar16;
      }
      *(undefined2 *)(puVar10 + 5) = uVar5;
      uVar6 = puVar10[2] | 0x40000000;
    }
    else {
      uVar6 = puVar10[2] | 0x10;
    }
LAB_0072127f:
    puVar10[2] = uVar6;
LAB_00721282:
    uVar6 = *(uint *)(unaff_EBP + -0x8c);
    if ((-1 < (int)uVar6) && (((puVar10[2] & 0x10) == 0 || ((uVar6 & 0x200) != 0)))) {
      if (((uVar6 & 0x100) != 0) &&
         ((uint)*(byte *)((uVar6 & 0xff) + *(int *)(unaff_EBP + -0x80)) == (uVar6 & 0xff))) {
        uVar6 = uVar6 & 0xfffffeff;
      }
      *(short *)((int)puVar10 + 0x16) = (short)uVar6;
      puVar10[2] = puVar10[2] | 0x20000000;
    }
    return puVar10;
  }
LAB_00720356:
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    if ((uVar6 & 0x4000) != 0) {
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
    }
    if ((uVar16 == 0x5c) && (param_1[1] == 0x45)) {
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
      param_1 = param_1 + 1;
      goto LAB_0072046e;
    }
    goto switchD_00720401_caseD_25;
  }
  if ((uVar6 & 8) != 0) {
    if ((*(byte *)(uVar16 + *(int *)(unaff_EBP + -0x78)) & 1) == 0) {
      if (uVar16 != 0x23) goto LAB_007203bb;
      do {
        param_1 = param_1 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
        if (*param_1 == 0) goto LAB_0072105f;
      } while (*param_1 != 10);
    }
    goto LAB_0072046e;
  }
LAB_007203bb:
  *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 1;
  if (((((uVar6 & 0x4000) != 0) && (uVar16 != 0x2a)) && (uVar16 != 0x2b)) && (uVar16 != 0x3f)) {
    if (uVar16 == 0x7b) {
      iVar7 = Pcre_IsBraceRepeat();
      param_1 = *(byte **)(unaff_EBP + -8);
      if (iVar7 != 0) goto LAB_007203ee;
    }
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
  }
LAB_007203ee:
  switch(uVar16) {
  case 0x24:
  case 0x2e:
  case 0x5e:
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    *(undefined4 *)(unaff_EBP + -0x30) = 1;
    break;
  default:
switchD_00720401_caseD_25:
    iVar11 = *(int *)(unaff_EBP + -4) + 2;
    iVar7 = 1;
    *(int *)(unaff_EBP + -4) = iVar11;
    *(undefined4 *)(unaff_EBP + -0x30) = 1;
    if (((*(int *)(unaff_EBP + -0x34) != 0) && (((byte)uVar16 & 0xc0) == 0xc0)) &&
       (pbVar9 = param_1, (param_1[1] & 0xc0) == 0x80)) {
      do {
        iVar7 = iVar7 + 1;
        iVar11 = iVar11 + 1;
        param_1 = pbVar9 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
        pbVar1 = pbVar9 + 2;
        pbVar9 = param_1;
      } while ((*pbVar1 & 0xc0) == 0x80);
      *(int *)(unaff_EBP + -4) = iVar11;
      *(int *)(unaff_EBP + -0x30) = iVar7;
    }
    break;
  case 0x28:
    iVar11 = 0;
    iVar7 = 3;
    if (param_1[1] != 0x3f) {
      pbVar9 = param_1;
      if (((*(uint *)(unaff_EBP + -0x10) & 0x1000) == 0) &&
         (iVar17 = *(int *)(unaff_EBP + -0x24) + 1, *(int *)(unaff_EBP + -0x24) = iVar17,
         100 < iVar17)) {
        iVar7 = 6;
      }
      goto LAB_00720da3;
    }
    bVar12 = param_1[2];
    switch(bVar12) {
    case 0x21:
    case 0x3a:
    case 0x3d:
    case 0x3e:
      pbVar9 = param_1 + 2;
      break;
    default:
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      puVar13 = (uint *)(unaff_EBP + -0x1c);
      param_1 = param_1 + 2;
      do {
        *(byte **)(unaff_EBP + -8) = param_1;
        bVar12 = *param_1;
        switch(bVar12) {
        case 0x29:
          goto switchD_00720ce3_caseD_29;
        default:
          **(undefined4 **)(unaff_EBP + 8) = s_unrecognized_character_after____00873958;
          **(int **)(unaff_EBP + 0xc) = (int)param_1 - *(int *)(unaff_EBP + -0x4c);
          return (undefined4 *)0x0;
        case 0x2d:
          puVar13 = (uint *)(unaff_EBP + -0x14);
          param_1 = param_1 + 1;
          break;
        case 0x3a:
          goto switchD_00720ce3_caseD_3a;
        case 0x55:
          *puVar13 = *puVar13 | 0x200;
          param_1 = param_1 + 1;
          break;
        case 0x58:
          *puVar13 = *puVar13 | 0x40;
          param_1 = param_1 + 1;
          break;
        case 0x69:
          *puVar13 = *puVar13 | 1;
          param_1 = param_1 + 1;
          break;
        case 0x6d:
          *puVar13 = *puVar13 | 2;
          param_1 = param_1 + 1;
          break;
        case 0x73:
          *puVar13 = *puVar13 | 4;
          param_1 = param_1 + 1;
          break;
        case 0x78:
          *puVar13 = *puVar13 | 8;
          param_1 = param_1 + 1;
        }
      } while( true );
    case 0x23:
      param_1 = param_1 + 3;
      *(byte **)(unaff_EBP + -8) = param_1;
      bVar12 = *param_1;
      while( true ) {
        if (bVar12 == 0) goto LAB_00720a91;
        if (bVar12 == 0x29) break;
        param_1 = param_1 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
        bVar12 = *param_1;
      }
      if (*param_1 == 0) {
LAB_00720a91:
        iVar7 = *(int *)(unaff_EBP + -0x4c);
        piVar14 = *(int **)(unaff_EBP + 0xc);
        **(undefined4 **)(unaff_EBP + 8) = s_missing___after_comment_0087389c;
        *piVar14 = (int)param_1 - iVar7;
        return (undefined4 *)0x0;
      }
      goto LAB_0072046e;
    case 0x28:
      if ((param_1[3] == 0x52) && (param_1[4] == 0x29)) {
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3;
        pbVar9 = param_1 + 4;
      }
      else if (((&DAT_008124b8)[param_1[3]] & 4) == 0) {
        pbVar9 = param_1 + 1;
        *(byte **)(unaff_EBP + -8) = pbVar9;
        if ((param_1[3] != 0x3f) ||
           (((bVar12 = param_1[4], bVar12 != 0x3d && (bVar12 != 0x21)) && (bVar12 != 0x3c)))) {
          iVar7 = *(int *)(unaff_EBP + -0x4c);
          puVar10 = *(undefined4 **)(unaff_EBP + 0xc);
          **(undefined4 **)(unaff_EBP + 8) = s_assertion_expected_after_____00874000;
          *puVar10 = param_1 + (3 - iVar7);
          return (undefined4 *)0x0;
        }
      }
      else {
        pbVar9 = param_1 + 4;
        *(byte **)(unaff_EBP + -8) = pbVar9;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3;
        bVar12 = (&DAT_008124b8)[*pbVar9];
        while ((bVar12 & 4) != 0) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(unaff_EBP + -8) = pbVar9;
          bVar12 = (&DAT_008124b8)[*pbVar9];
        }
        iVar7 = 3;
        if (*pbVar9 != 0x29) {
          **(undefined4 **)(unaff_EBP + 8) = s_malformed_number_after_____008737a0;
          **(int **)(unaff_EBP + 0xc) = (int)pbVar9 - *(int *)(unaff_EBP + -0x4c);
          return (undefined4 *)0x0;
        }
      }
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_00720a6f_caseD_30;
    case 0x3c:
      iVar11 = 3;
      pbVar9 = param_1 + 3;
      *(byte **)(unaff_EBP + -8) = pbVar9;
      if ((*pbVar9 != 0x3d) && (*pbVar9 != 0x21)) {
        iVar7 = *(int *)(unaff_EBP + -0x4c);
        piVar14 = *(int **)(unaff_EBP + 0xc);
        **(undefined4 **)(unaff_EBP + 8) = s_unrecognized_character_after___<_008737e8;
        *piVar14 = (int)pbVar9 - iVar7;
        return (undefined4 *)0x0;
      }
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3;
      break;
    case 0x43:
      param_1 = param_1 + 2;
      do {
        param_1 = param_1 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
      } while (((&DAT_008124b8)[*param_1] & 4) != 0);
      if (*param_1 != 0x29) {
        iVar7 = *(int *)(unaff_EBP + -0x4c);
        piVar14 = *(int **)(unaff_EBP + 0xc);
        **(undefined4 **)(unaff_EBP + 8) = s_closing___for___C_expected_008735dc;
        *piVar14 = (int)param_1 - iVar7;
        return (undefined4 *)0x0;
      }
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
      goto LAB_0072046e;
    case 0x50:
      pbVar9 = param_1 + 3;
      *(byte **)(unaff_EBP + -8) = pbVar9;
      bVar12 = *pbVar9;
      if (bVar12 == 0x3c) {
        param_1 = param_1 + 4;
        *(byte **)(unaff_EBP + -8) = param_1;
        bVar12 = *(byte *)((uint)*param_1 + *(int *)(unaff_EBP + -0x78));
        pbVar9 = param_1;
        while ((bVar12 & 0x10) != 0) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(unaff_EBP + -8) = pbVar9;
          bVar12 = *(byte *)((uint)*pbVar9 + *(int *)(unaff_EBP + -0x78));
        }
        if (*pbVar9 != 0x3e) {
LAB_00720bb6:
          **(undefined4 **)(unaff_EBP + 8) = s_syntax_error_after___P_00873578;
          **(int **)(unaff_EBP + 0xc) = (int)pbVar9 - *(int *)(unaff_EBP + -0x4c);
          return (undefined4 *)0x0;
        }
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
        if (*(int *)(unaff_EBP + -0x40) < (int)pbVar9 - (int)param_1) {
          *(int *)(unaff_EBP + -0x40) = (int)pbVar9 - (int)param_1;
        }
      }
      else {
        if ((bVar12 != 0x3d) && (bVar12 != 0x3e)) {
          iVar7 = *(int *)(unaff_EBP + -0x4c);
          piVar14 = *(int **)(unaff_EBP + 0xc);
          **(undefined4 **)(unaff_EBP + 8) = s_unrecognized_character_after___P_00873590;
          *piVar14 = (int)pbVar9 - iVar7;
          return (undefined4 *)0x0;
        }
        do {
          pbVar9 = pbVar9 + 1;
          *(byte **)(unaff_EBP + -8) = pbVar9;
        } while ((*(byte *)((uint)*pbVar9 + *(int *)(unaff_EBP + -0x78)) & 0x10) != 0);
        if (*pbVar9 != 0x29) goto LAB_00720bb6;
      }
      break;
    case 0x52:
      param_1 = param_1 + 1;
switchD_00720a6f_caseD_30:
      param_1 = param_1 + 2;
      *(byte **)(unaff_EBP + -8) = param_1;
      if (bVar12 != 0x52) {
        do {
          param_1 = param_1 + 1;
          *(byte **)(unaff_EBP + -8) = param_1;
        } while (((&DAT_008124b8)[*param_1] & 4) != 0);
      }
      if (*param_1 != 0x29) {
        **(undefined4 **)(unaff_EBP + 8) = s___R_or___digits_must_be_followed_00873744;
        **(int **)(unaff_EBP + 0xc) = (int)param_1 - *(int *)(unaff_EBP + -0x4c);
        return (undefined4 *)0x0;
      }
      bVar12 = param_1[1];
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3;
      if ((((bVar12 != 0x2b) && (bVar12 != 0x2a)) && (bVar12 != 0x3f)) && (bVar12 != 0x7b))
      goto LAB_0072046e;
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
      iVar11 = 0xb;
LAB_00720e02:
      bVar12 = param_1[1];
      if (bVar12 == 0x7b) {
        iVar7 = Pcre_IsBraceRepeat();
        if (iVar7 == 0) {
          param_1 = *(byte **)(unaff_EBP + -8);
LAB_00720eea:
          iVar7 = 1;
          iVar17 = 1;
          *(undefined4 *)(unaff_EBP + -0x18) = 1;
          *(undefined4 *)(unaff_EBP + -0xc) = 1;
        }
        else {
          piVar14 = *(int **)(unaff_EBP + 8);
          param_1 = (byte *)pcre_read_repeat_counts(unaff_EBP + -0xc,piVar14);
          iVar7 = *piVar14;
          *(byte **)(unaff_EBP + -8) = param_1;
          if (iVar7 != 0) goto LAB_007211e9;
          iVar7 = *(int *)(unaff_EBP + -0x18);
          iVar17 = *(int *)(unaff_EBP + -0xc);
          if (iVar7 == 0) goto LAB_00720e47;
        }
LAB_00720e8e:
        iVar15 = *(int *)(unaff_EBP + -4) + (iVar7 + -1) * iVar11;
        *(int *)(unaff_EBP + -4) = iVar15;
        if (iVar7 < iVar17) {
          iVar7 = iVar15 + -6 + (iVar17 - iVar7) * (iVar11 + 7);
LAB_00720eae:
          *(int *)(unaff_EBP + -4) = iVar7;
        }
      }
      else {
        if (bVar12 == 0x2a) {
          iVar17 = -1;
          param_1 = param_1 + 1;
          *(undefined4 *)(unaff_EBP + -0x18) = 0;
          *(undefined4 *)(unaff_EBP + -0xc) = 0xffffffff;
          *(byte **)(unaff_EBP + -8) = param_1;
        }
        else {
          if (bVar12 == 0x2b) {
            iVar17 = -1;
            iVar7 = 1;
            param_1 = param_1 + 1;
            *(undefined4 *)(unaff_EBP + -0x18) = 1;
            *(undefined4 *)(unaff_EBP + -0xc) = 0xffffffff;
            *(byte **)(unaff_EBP + -8) = param_1;
            goto LAB_00720e8e;
          }
          if (bVar12 != 0x3f) goto LAB_00720eea;
          iVar17 = 1;
          param_1 = param_1 + 1;
          *(undefined4 *)(unaff_EBP + -0x18) = 0;
          *(undefined4 *)(unaff_EBP + -0xc) = 1;
          *(byte **)(unaff_EBP + -8) = param_1;
        }
LAB_00720e47:
        iVar7 = *(int *)(unaff_EBP + -4) + 1;
        *(int *)(unaff_EBP + -4) = iVar7;
        if (0 < iVar17) {
          iVar7 = iVar7 + (iVar11 + 7) * (iVar17 + -1);
          goto LAB_00720eae;
        }
      }
LAB_00720eb1:
      if (param_1[1] == 0x2b) {
        param_1 = param_1 + 1;
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
      }
      goto LAB_0072046e;
    }
    goto LAB_00720da3;
  case 0x29:
    iVar11 = *(int *)(unaff_EBP + -4) + 3;
    *(int *)(unaff_EBP + -4) = iVar11;
    if (unaff_EBX == (int *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar7 = *(int *)(unaff_EBP + -0x48c + (int)unaff_EBX * 4);
      bVar12 = *(byte *)(unaff_EBP + -0x168 + (int)unaff_EBX + -1);
      *(int *)(unaff_EBP + -0x44) = (int)unaff_EBX + -1;
      iVar11 = iVar11 - iVar7;
      *(uint *)(unaff_EBP + -0x28) = (uint)bVar12;
    }
    goto LAB_00720e02;
  case 0x2a:
  case 0x2b:
  case 0x3f:
    iVar7 = *(int *)(unaff_EBP + -4) + 1;
    goto LAB_00720eae;
  case 0x5b:
    pbVar9 = param_1 + 1;
    *(byte **)(unaff_EBP + -8) = pbVar9;
    if (*pbVar9 == 0x5e) {
      *(undefined4 *)(unaff_EBP + -0x14) = 10;
      *(byte **)(unaff_EBP + -8) = param_1 + 2;
      param_1 = param_1 + 2;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      param_1 = pbVar9;
    }
    bVar12 = *param_1;
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    if (bVar12 == 0) {
LAB_00720f93:
      **(undefined4 **)(unaff_EBP + 8) = s_missing_terminating___for_charac_00873a40;
      **(int **)(unaff_EBP + 0xc) = (int)param_1 - *(int *)(unaff_EBP + -0x4c);
      return (undefined4 *)0x0;
    }
    do {
      pbVar9 = param_1;
      param_1 = pbVar9;
      if (*(int *)(unaff_EBP + -0x2c) == 0) {
        if (bVar12 != 0x5c) {
          if (bVar12 != 0x5b) goto LAB_00720799;
          iVar7 = Pcre_MatchPosixClassEnd(unaff_EBP + -0x84);
          pbVar9 = *(byte **)(unaff_EBP + -8);
          if (iVar7 == 0) goto LAB_00720799;
          pbVar9 = pbVar9 + 1;
          *(undefined4 *)(unaff_EBP + -0x14) = 10;
          goto LAB_0072097c;
        }
        piVar14 = *(int **)(unaff_EBP + 8);
        uVar6 = pcre_check_escape(*(undefined4 *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x10),1
                            );
        iVar7 = *piVar14;
        *(uint *)(unaff_EBP + -0x20) = uVar6;
        if (iVar7 == 0) {
          if (uVar6 == 0xfffffffc) {
            uVar6 = 8;
          }
          else {
            if (uVar6 != 0xfffffff1) {
              if (uVar6 == 0xffffffed) {
                *(undefined4 *)(unaff_EBP + -0x2c) = 1;
                goto LAB_00720979;
              }
              if ((int)uVar6 < 0) {
                *(undefined4 *)(unaff_EBP + -0x14) = 10;
                if ((uVar6 != 0xfffffff2) && (uVar6 != 0xfffffff3)) goto LAB_00720979;
                if (*(int *)(unaff_EBP + -0x1c) == 0) {
                  *(undefined4 *)(unaff_EBP + -0x1c) = 1;
                  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 4;
                }
                *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 2;
                goto LAB_00720979;
              }
              goto LAB_007206b0;
            }
            uVar6 = 0x58;
          }
          *(uint *)(unaff_EBP + -0x20) = uVar6;
LAB_007206b0:
          pbVar9 = *(byte **)(unaff_EBP + -8);
          goto LAB_007206b3;
        }
        goto LAB_007211e6;
      }
      do {
        pbVar9 = param_1;
        if ((bVar12 == 0x5c) && (pbVar9[1] == 0x45)) {
          *(undefined4 *)(unaff_EBP + -0x2c) = 0;
          pbVar9 = pbVar9 + 1;
        }
        else {
LAB_00720799:
          bVar12 = *pbVar9;
          uVar6 = (uint)bVar12;
          *(uint *)(unaff_EBP + -0x20) = uVar6;
          if (*(int *)(unaff_EBP + -0x34) != 0) {
            uVar16 = 0;
            if ((bVar12 & 0xc0) == 0xc0) {
              uVar16 = (uint)(byte)(&DAT_00812600)[uVar6 & 0x3f];
              iVar7 = uVar16 * 6;
              iVar11 = 1;
              *(uint *)(unaff_EBP + -0x20) =
                   (*(uint *)(&DAT_008125e8 + uVar16 * 4) & uVar6) << ((byte)iVar7 & 0x1f);
              if (uVar16 != 0) {
                do {
                  pbVar1 = pbVar9 + iVar11;
                  iVar7 = iVar7 + -6;
                  iVar11 = iVar11 + 1;
                  *(uint *)(unaff_EBP + -0x20) =
                       *(uint *)(unaff_EBP + -0x20) | (*pbVar1 & 0x3f) << ((byte)iVar7 & 0x1f);
                } while (iVar11 <= (int)uVar16);
              }
              uVar6 = *(uint *)(unaff_EBP + -0x20);
            }
            pbVar9 = pbVar9 + uVar16;
            *(byte **)(unaff_EBP + -8) = pbVar9;
          }
          piVar14 = *(int **)(unaff_EBP + 8);
LAB_007206b3:
          bVar12 = pbVar9[1];
          *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
          if (bVar12 == 0x2d) {
            *(byte **)(unaff_EBP + -0x90) = pbVar9;
            *(byte **)(unaff_EBP + -8) = pbVar9 + 1;
            bVar12 = pbVar9[2];
            pbVar9 = pbVar9 + 2;
            if (bVar12 != 0x5c) {
              if ((bVar12 != 0) && (bVar12 != 0x5d)) {
                *(byte **)(unaff_EBP + -8) = pbVar9;
                uVar16 = (uint)*pbVar9;
                if (*(int *)(unaff_EBP + -0x34) != 0) {
                  iVar7 = 0;
                  if ((*pbVar9 & 0xc0) == 0xc0) {
                    uVar6 = (uint)(byte)(&DAT_00812600)[uVar16 & 0x3f];
                    iVar17 = uVar6 * 6;
                    uVar16 = (*(uint *)(&DAT_008125e8 + uVar6 * 4) & uVar16) <<
                             ((byte)iVar17 & 0x1f);
                    *(uint *)(unaff_EBP + -0x88) = uVar6;
                    iVar11 = 1;
                    iVar7 = 0;
                    if (uVar6 != 0) {
                      do {
                        iVar17 = iVar17 + -6;
                        uVar16 = uVar16 | (pbVar9[iVar11] & 0x3f) << ((byte)iVar17 & 0x1f);
                        iVar7 = *(int *)(unaff_EBP + -0x88);
                        iVar11 = iVar11 + 1;
                      } while (iVar11 <= iVar7);
                    }
                    uVar6 = *(uint *)(unaff_EBP + -0x20);
                    piVar14 = *(int **)(unaff_EBP + 8);
                  }
                  pbVar9 = pbVar9 + iVar7;
                  *(byte **)(unaff_EBP + -8) = pbVar9;
                }
LAB_00720919:
                if (-1 < (int)uVar16) goto LAB_0072081d;
              }
              pbVar9 = *(byte **)(unaff_EBP + -0x90);
              *(byte **)(unaff_EBP + -8) = pbVar9;
              goto LAB_0072092a;
            }
            *(byte **)(unaff_EBP + -8) = pbVar9;
            uVar16 = pcre_check_escape(*(undefined4 *)(unaff_EBP + -0x24),
                                  *(undefined4 *)(unaff_EBP + -0x10),1);
            if (*piVar14 != 0) goto LAB_007211e6;
            if (uVar16 == 0xfffffffc) {
              pbVar9 = *(byte **)(unaff_EBP + -8);
              uVar16 = 8;
            }
            else {
              pbVar9 = *(byte **)(unaff_EBP + -8);
              if (uVar16 != 0xfffffff1) goto LAB_00720919;
              uVar16 = 0x58;
            }
LAB_0072081d:
            *(undefined4 *)(unaff_EBP + -0x14) = 10;
            if ((int)uVar16 < (int)uVar6) {
              iVar7 = *(int *)(unaff_EBP + -0x4c);
              piVar3 = *(int **)(unaff_EBP + 0xc);
              *piVar14 = (int)s_range_out_of_order_in_character_c_008739ec;
              *piVar3 = (int)pbVar9 - iVar7;
              return (undefined4 *)0x0;
            }
            if ((*(int *)(unaff_EBP + -0x34) == 0) ||
               (((int)uVar16 < 0x100 &&
                (((*(byte *)(unaff_EBP + -0x10) & 1) == 0 || ((int)uVar16 < 0x80))))))
            goto LAB_0072097c;
            if (*(int *)(unaff_EBP + -0x1c) == 0) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 1;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 4;
            }
            iVar7 = Pcre_Ord2Utf();
            iVar11 = Pcre_Ord2Utf();
            *(int *)(unaff_EBP + -4) = iVar11 + *(int *)(unaff_EBP + -4) + 1 + iVar7;
          }
          else {
LAB_0072092a:
            if ((*(int *)(unaff_EBP + -0x34) == 0) ||
               (((int)uVar6 < 0x100 &&
                (((*(byte *)(unaff_EBP + -0x10) & 1) == 0 || ((int)uVar6 < 0x80))))))
            goto LAB_0072097c;
            *(undefined4 *)(unaff_EBP + -0x14) = 10;
            if (*(int *)(unaff_EBP + -0x1c) == 0) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 1;
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 4;
            }
            iVar7 = Pcre_Ord2Utf();
            *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1 + iVar7;
          }
LAB_00720979:
          pbVar9 = *(byte **)(unaff_EBP + -8);
        }
LAB_0072097c:
        param_1 = pbVar9 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
        bVar12 = *param_1;
        if (bVar12 == 0) goto LAB_00720f93;
      } while (*(int *)(unaff_EBP + -0x2c) != 0);
    } while (bVar12 != 0x5d);
    if (*(int *)(unaff_EBP + -0x14) == 1) {
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3;
    }
    else {
      bVar12 = pbVar9[2];
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 0x21;
      if (bVar12 == 0x7b) {
        iVar7 = Pcre_IsBraceRepeat();
        if (iVar7 == 0) goto LAB_0072046b;
        piVar14 = *(int **)(unaff_EBP + 8);
        param_1 = (byte *)pcre_read_repeat_counts(unaff_EBP + -0xc,piVar14);
        iVar7 = *piVar14;
        *(byte **)(unaff_EBP + -8) = param_1;
        if (iVar7 != 0) goto LAB_007211e9;
        if (*(int *)(unaff_EBP + -0x18) == 0) {
          if ((*(int *)(unaff_EBP + -0xc) == 1) || (*(int *)(unaff_EBP + -0xc) == -1))
          goto LAB_00720a3f;
LAB_00720a10:
          iVar7 = *(int *)(unaff_EBP + -4) + 5;
        }
        else {
          if ((*(int *)(unaff_EBP + -0x18) != 1) || (*(int *)(unaff_EBP + -0xc) != -1))
          goto LAB_00720a10;
LAB_00720a3f:
          iVar7 = *(int *)(unaff_EBP + -4) + 1;
        }
        *(int *)(unaff_EBP + -4) = iVar7;
        bVar12 = param_1[1];
        if (bVar12 == 0x2b) {
          param_1 = param_1 + 1;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 6;
        }
        else {
LAB_00720543:
          if (bVar12 == 0x3f) {
            param_1 = param_1 + 1;
          }
        }
      }
    }
    break;
  case 0x5c:
    piVar14 = *(int **)(unaff_EBP + 8);
    iVar7 = pcre_check_escape(*(undefined4 *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + -0x10),0);
    if (*piVar14 != 0) goto LAB_007211e6;
    *(undefined4 *)(unaff_EBP + -0x30) = 1;
    if (iVar7 < 0) {
      if (iVar7 == -0x13) {
        *(undefined4 *)(unaff_EBP + -0x2c) = 1;
      }
      else {
        if (((iVar7 == -0xf) || (iVar7 == -0xd)) || (iVar7 == -0xe)) {
          iVar7 = *(int *)(unaff_EBP + -0x4c);
          iVar11 = *(int *)(unaff_EBP + -8);
          piVar3 = *(int **)(unaff_EBP + 0xc);
          *piVar14 = (int)s_support_for__P___p__and__X_has_n_00873508;
          *piVar3 = iVar11 - iVar7;
          return (undefined4 *)0x0;
        }
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
        if (iVar7 < -0x13) {
          iVar7 = -0x14 - iVar7;
          uVar6 = 1;
          if (iVar7 < 0x20) {
            uVar6 = 1 << ((byte)iVar7 & 0x1f);
          }
          *(uint *)(unaff_EBP + -0x5c) = *(uint *)(unaff_EBP + -0x5c) | uVar6;
          if (*(int *)(unaff_EBP + -0x60) < iVar7) {
            *(int *)(unaff_EBP + -0x60) = iVar7;
          }
          param_1 = *(byte **)(unaff_EBP + -8);
          bVar12 = param_1[1];
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 2;
          if (bVar12 != 0x7b) break;
          iVar7 = Pcre_IsBraceRepeat();
          param_1 = *(byte **)(unaff_EBP + -8);
          if (iVar7 != 0) {
            param_1 = (byte *)pcre_read_repeat_counts(unaff_EBP + -0xc,piVar14);
            iVar7 = *piVar14;
            *(byte **)(unaff_EBP + -8) = param_1;
            if (iVar7 == 0) {
              if (*(int *)(unaff_EBP + -0x18) == 0) {
                if ((*(int *)(unaff_EBP + -0xc) == 1) || (*(int *)(unaff_EBP + -0xc) == -1))
                goto LAB_0072055c;
LAB_00720537:
                iVar7 = *(int *)(unaff_EBP + -4) + 5;
              }
              else {
                if ((*(int *)(unaff_EBP + -0x18) != 1) || (*(int *)(unaff_EBP + -0xc) != -1))
                goto LAB_00720537;
LAB_0072055c:
                iVar7 = *(int *)(unaff_EBP + -4) + 1;
              }
              *(int *)(unaff_EBP + -4) = iVar7;
              bVar12 = param_1[1];
              goto LAB_00720543;
            }
            goto LAB_007211e9;
          }
          break;
        }
      }
    }
    else {
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 2;
      if ((*(int *)(unaff_EBP + -0x34) != 0) && (0x7f < iVar7)) {
        uVar6 = 0;
        do {
          if (iVar7 <= (int)(&DAT_008125b8)[uVar6]) break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 6);
        *(uint *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + uVar6;
        *(uint *)(unaff_EBP + -0x30) = uVar6 + 1;
      }
    }
LAB_0072046b:
    param_1 = *(byte **)(unaff_EBP + -8);
    break;
  case 0x7b:
    iVar7 = Pcre_IsBraceRepeat();
    if (iVar7 == 0) {
      param_1 = *(byte **)(unaff_EBP + -8);
      goto switchD_00720401_caseD_25;
    }
    piVar14 = *(int **)(unaff_EBP + 8);
    param_1 = (byte *)pcre_read_repeat_counts(unaff_EBP + -0xc,piVar14);
    iVar7 = *piVar14;
    *(byte **)(unaff_EBP + -8) = param_1;
    if (iVar7 == 0) {
      iVar7 = *(int *)(unaff_EBP + -0x18);
      iVar11 = *(int *)(unaff_EBP + -0xc);
      if (iVar7 == 0) {
        if ((iVar11 != 1) && (iVar11 != -1)) {
LAB_007205bf:
          iVar15 = *(int *)(unaff_EBP + -0x30);
          iVar17 = *(int *)(unaff_EBP + -4) - iVar15;
          if (0 < iVar7) {
            iVar17 = iVar17 + 3 + iVar15;
          }
          goto LAB_007205e9;
        }
LAB_007205de:
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
      }
      else {
        if (iVar7 != 1) goto LAB_007205bf;
        iVar11 = *(int *)(unaff_EBP + -0xc);
        if (iVar11 == -1) goto LAB_007205de;
        iVar15 = *(int *)(unaff_EBP + -0x30);
        iVar17 = *(int *)(unaff_EBP + -4);
LAB_007205e9:
        *(uint *)(unaff_EBP + -4) = iVar17 + (uint)(0 < iVar11) * 2 + 1 + iVar15;
      }
      if (param_1[1] == 0x3f) {
        param_1 = param_1 + 1;
        *(byte **)(unaff_EBP + -8) = param_1;
      }
      goto LAB_00720eb1;
    }
    goto LAB_007211e9;
  case 0x7c:
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 3 + *(int *)(unaff_EBP + -0x28);
  }
  goto LAB_0072046e;
switchD_00720ce3_caseD_29:
  if (*(int *)(unaff_EBP + -0x38) == 0) {
    *(uint *)(unaff_EBP + -0x10) =
         (*(uint *)(unaff_EBP + -0x1c) | *(uint *)(unaff_EBP + -0x10)) &
         ~*(uint *)(unaff_EBP + -0x14);
    uVar6 = 0;
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    *(undefined4 *)(unaff_EBP + -0x38) = 0xffffffff;
  }
  else {
switchD_00720ce3_caseD_3a:
    uVar6 = *(uint *)(unaff_EBP + -0x14);
  }
  uVar6 = uVar6 | *(uint *)(unaff_EBP + -0x1c);
  if ((uVar6 & 7) != 0) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 4;
    iVar11 = 2;
    if ((uVar6 & 1) != 0) {
      *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 0x8000000;
    }
  }
  pbVar9 = param_1;
  if (bVar12 == 0x29) {
    if ((iVar11 == 2) && ((*(int *)(unaff_EBP + -0x28) == 0 || (*(int *)(unaff_EBP + -0x28) == 3))))
    {
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 2;
    }
    goto LAB_0072046e;
  }
LAB_00720da3:
  param_1 = pbVar9;
  uVar6 = *(uint *)(unaff_EBP + -0x44);
  if (199 < uVar6) {
    iVar7 = *(int *)(unaff_EBP + -0x4c);
    piVar14 = *(int **)(unaff_EBP + 0xc);
    **(undefined4 **)(unaff_EBP + 8) = s_parentheses_nested_too_deeply_0087387c;
    *piVar14 = (int)param_1 - iVar7;
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(unaff_EBP + -0x168 + uVar6) = *(undefined1 *)(unaff_EBP + -0x28);
  iVar17 = *(int *)(unaff_EBP + -4);
  *(int *)(unaff_EBP + -0x488 + uVar6 * 4) = iVar17;
  *(int *)(unaff_EBP + -0x28) = iVar11;
  *(uint *)(unaff_EBP + -0x44) = uVar6 + 1;
  *(int *)(unaff_EBP + -4) = iVar17 + iVar7;
LAB_0072046e:
  uVar6 = *(uint *)(unaff_EBP + -0x10);
  param_1 = param_1 + 1;
  *(byte **)(unaff_EBP + -8) = param_1;
  uVar16 = (uint)*param_1;
  if (uVar16 == 0) goto LAB_0072105f;
  unaff_EBX = *(int **)(unaff_EBP + -0x44);
  goto LAB_00720356;
}

