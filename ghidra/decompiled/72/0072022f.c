
undefined4 * __fastcall
SUB41_CONCAT22_CONCAT11_CONCAT22_CONCAT11_CONCAT11_CONCAT22_Pcre_Utf8InvalidOffs(byte *param_1,byte *param_2,int *param_3,int *param_4,undefined *param_5)

{
  byte in_AL;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 uVar10;
  char cVar12;
  ushort uVar11;
  undefined2 uVar14;
  int unaff_ESI;
  undefined1 *puVar15;
  int aiStack_48c [199];
  byte abStack_16d [217];
  byte *pbStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined1 *puStack_78;
  byte *pbStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  byte *pbStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  byte *pbStack_14;
  int iStack_10;
  byte *pbStack_c;
  int iStack_8;
  byte bVar13;
  
  *param_2 = *param_2 & in_AL;
  uVar14 = (undefined2)((uint)param_2 >> 0x10);
  uVar10 = SUB41(param_2,0);
  cVar12 = (char)((uint)param_2 >> 8) + *param_2;
  cVar12 = cVar12 + *(char *)CONCAT22(uVar14,CONCAT11(cVar12,uVar10));
  bVar13 = cVar12 + *(char *)CONCAT22(uVar14,CONCAT11(cVar12,uVar10));
  uVar11 = CONCAT11(bVar13,uVar10);
  pbStack_14 = (byte *)CONCAT22(uVar14,uVar11);
  *pbStack_14 = *pbStack_14 & in_AL + 2;
  *(int *)pbStack_14 = *(int *)pbStack_14 + unaff_ESI;
  pbStack_50 = param_1;
  iStack_8 = 3;
  iStack_28 = 0;
  uStack_2c = 0;
  iStack_3c = -1;
  iStack_4c = 0;
  iStack_44 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_48 = 0;
  if (param_3 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_3 = 0;
  if (param_4 == (int *)0x0) {
    *param_3 = (int)s_erroffset_passed_as_NULL_008738d0;
    return (undefined4 *)0x0;
  }
  uStack_38 = (uVar11 & 0x800) >> 0xb;
  *param_4 = 0;
  if ((uStack_38 != 0) && ((bVar13 & 0x20) == 0)) {
    iVar1 = Pcre_Utf8InvalidOffset();
    *param_4 = iVar1;
    if (-1 < iVar1) {
      *param_3 = (int)s_invalid_UTF_8_string_0087353c;
      return (undefined4 *)0x0;
    }
  }
  if (((uint)pbStack_14 & 0xffff8580) != 0) {
    *param_3 = (int)s_unknown_option_bit_s__set_008738b4;
    return (undefined4 *)0x0;
  }
  if (param_5 == (undefined *)0x0) {
    param_5 = &DAT_00873b40;
  }
  puStack_88 = param_5;
  puStack_84 = param_5 + 0x100;
  puStack_7c = param_5 + 0x340;
  puStack_80 = param_5 + 0x200;
  iStack_64 = 0;
  uStack_60 = 0;
  pbStack_c = param_1;
  bVar13 = *param_1;
  uVar7 = 0;
joined_r0x00720350:
  uVar4 = (uint)bVar13;
  if (uVar4 == 0) goto LAB_0072105f;
  if (iStack_30 != 0) {
    if (((uint)pbStack_14 & 0x4000) != 0) {
      iStack_8 = iStack_8 + 6;
    }
    if ((uVar4 == 0x5c) && (pbStack_c[1] == 0x45)) {
      iStack_30 = 0;
      pbStack_c = pbStack_c + 1;
      goto LAB_0072046e;
    }
    goto switchD_00720401_caseD_25;
  }
  if (((uint)pbStack_14 & 8) != 0) {
    if ((puStack_7c[uVar4] & 1) == 0) {
      if (uVar4 != 0x23) goto LAB_007203bb;
      do {
        pbStack_c = pbStack_c + 1;
        if (*pbStack_c == 0) goto LAB_0072105f;
      } while (*pbStack_c != 10);
    }
    goto LAB_0072046e;
  }
LAB_007203bb:
  iStack_3c = iStack_3c + 1;
  if ((((((uint)pbStack_14 & 0x4000) != 0) && (uVar4 != 0x2a)) && (uVar4 != 0x2b)) &&
     ((uVar4 != 0x3f && ((uVar4 != 0x7b || (iVar1 = Pcre_IsBraceRepeat(), iVar1 == 0)))))) {
    iStack_8 = iStack_8 + 6;
  }
  iVar1 = iStack_8;
  switch(uVar4) {
  case 0x24:
  case 0x2e:
  case 0x5e:
    iStack_8 = iStack_8 + 1;
    iStack_34 = 1;
    break;
  default:
switchD_00720401_caseD_25:
    iStack_8 = iStack_8 + 2;
    iVar1 = 1;
    iStack_34 = 1;
    if (((uStack_38 != 0) && ((bVar13 & 0xc0) == 0xc0)) && ((pbStack_c[1] & 0xc0) == 0x80)) {
      do {
        iVar1 = iVar1 + 1;
        iStack_8 = iStack_8 + 1;
        pbVar5 = pbStack_c + 1;
        pbVar3 = pbStack_c + 2;
        pbStack_c = pbVar5;
      } while ((*pbVar3 & 0xc0) == 0x80);
      iStack_34 = iVar1;
    }
    break;
  case 0x28:
    uVar7 = 0;
    iVar2 = 3;
    if (pbStack_c[1] != 0x3f) {
      pbVar3 = pbStack_c;
      if ((((uint)pbStack_14 & 0x1000) == 0) && (iStack_28 = iStack_28 + 1, 100 < iStack_28)) {
        iVar2 = 6;
      }
      goto LAB_00720da3;
    }
    pbVar3 = pbStack_c + 2;
    switch(*pbVar3) {
    case 0x21:
    case 0x3a:
    case 0x3d:
    case 0x3e:
      pbVar3 = pbStack_c + 2;
      break;
    default:
      uStack_18 = 0;
      uStack_20 = 0;
      puVar9 = &uStack_20;
      pbStack_c = pbStack_c + 2;
      do {
        switch(*pbStack_c) {
        case 0x29:
          goto switchD_00720ce3_caseD_29;
        default:
          *param_3 = (int)s_unrecognized_character_after____00873958;
          *param_4 = (int)pbStack_c - (int)pbStack_50;
          return (undefined4 *)0x0;
        case 0x2d:
          puVar9 = &uStack_18;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x3a:
          goto switchD_00720ce3_caseD_3a;
        case 0x55:
          *puVar9 = *puVar9 | 0x200;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x58:
          *puVar9 = *puVar9 | 0x40;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x69:
          *puVar9 = *puVar9 | 1;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x6d:
          *puVar9 = *puVar9 | 2;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x73:
          *puVar9 = *puVar9 | 4;
          pbStack_c = pbStack_c + 1;
          break;
        case 0x78:
          *puVar9 = *puVar9 | 8;
          pbStack_c = pbStack_c + 1;
        }
      } while( true );
    case 0x23:
      pbStack_c = pbStack_c + 3;
      bVar13 = *pbStack_c;
      while( true ) {
        if (bVar13 == 0) goto LAB_00720a91;
        if (bVar13 == 0x29) break;
        pbStack_c = pbStack_c + 1;
        bVar13 = *pbStack_c;
      }
      if (*pbStack_c == 0) {
LAB_00720a91:
        *param_3 = (int)s_missing___after_comment_0087389c;
        *param_4 = (int)pbStack_c - (int)pbStack_50;
        return (undefined4 *)0x0;
      }
      goto LAB_0072046e;
    case 0x28:
      if ((pbStack_c[3] == 0x52) && (pbStack_c[4] == 0x29)) {
        iStack_8 = iStack_8 + 3;
        pbVar3 = pbStack_c + 4;
      }
      else if (((&DAT_008124b8)[pbStack_c[3]] & 4) == 0) {
        pbVar3 = pbStack_c + 1;
        if ((pbStack_c[3] != 0x3f) ||
           (((bVar13 = pbStack_c[4], bVar13 != 0x3d && (bVar13 != 0x21)) && (bVar13 != 0x3c)))) {
          *param_3 = (int)s_assertion_expected_after_____00874000;
          *param_4 = (int)(pbStack_c + (3 - (int)pbStack_50));
          return (undefined4 *)0x0;
        }
      }
      else {
        pbVar3 = pbStack_c + 4;
        iStack_8 = iStack_8 + 3;
        bVar13 = (&DAT_008124b8)[*pbVar3];
        while ((bVar13 & 4) != 0) {
          pbVar3 = pbVar3 + 1;
          bVar13 = (&DAT_008124b8)[*pbVar3];
        }
        iVar2 = 3;
        if (*pbVar3 != 0x29) {
          *param_3 = (int)s_malformed_number_after_____008737a0;
          *param_4 = (int)pbVar3 - (int)pbStack_50;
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
      uVar7 = 3;
      pbVar3 = pbStack_c + 3;
      if ((*pbVar3 != 0x3d) && (*pbVar3 != 0x21)) {
        *param_3 = (int)s_unrecognized_character_after___<_008737e8;
        *param_4 = (int)pbVar3 - (int)pbStack_50;
        return (undefined4 *)0x0;
      }
      iStack_8 = iStack_8 + 3;
      break;
    case 0x43:
      pbStack_c = pbStack_c + 2;
      do {
        pbStack_c = pbStack_c + 1;
      } while (((&DAT_008124b8)[*pbStack_c] & 4) != 0);
      if (*pbStack_c != 0x29) {
        *param_3 = (int)s_closing___for___C_expected_008735dc;
        *param_4 = (int)pbStack_c - (int)pbStack_50;
        return (undefined4 *)0x0;
      }
      iStack_8 = iStack_8 + 6;
      goto LAB_0072046e;
    case 0x50:
      pbVar3 = pbStack_c + 3;
      bVar13 = *pbVar3;
      if (bVar13 == 0x3c) {
        pbStack_c = pbStack_c + 4;
        bVar13 = puStack_7c[*pbStack_c];
        pbVar3 = pbStack_c;
        while ((bVar13 & 0x10) != 0) {
          pbVar3 = pbVar3 + 1;
          bVar13 = puStack_7c[*pbVar3];
        }
        if (*pbVar3 != 0x3e) {
LAB_00720bb6:
          *param_3 = (int)s_syntax_error_after___P_00873578;
          *param_4 = (int)pbVar3 - (int)pbStack_50;
          return (undefined4 *)0x0;
        }
        iStack_4c = iStack_4c + 1;
        if (iStack_44 < (int)pbVar3 - (int)pbStack_c) {
          iStack_44 = (int)pbVar3 - (int)pbStack_c;
        }
      }
      else {
        if ((bVar13 != 0x3d) && (bVar13 != 0x3e)) {
          *param_3 = (int)s_unrecognized_character_after___P_00873590;
          *param_4 = (int)pbVar3 - (int)pbStack_50;
          return (undefined4 *)0x0;
        }
        do {
          pbVar3 = pbVar3 + 1;
        } while ((puStack_7c[*pbVar3] & 0x10) != 0);
        if (*pbVar3 != 0x29) goto LAB_00720bb6;
      }
      break;
    case 0x52:
      pbStack_c = pbStack_c + 1;
switchD_00720a6f_caseD_30:
      pbStack_c = pbStack_c + 2;
      if (*pbVar3 != 0x52) {
        do {
          pbStack_c = pbStack_c + 1;
        } while (((&DAT_008124b8)[*pbStack_c] & 4) != 0);
      }
      if (*pbStack_c != 0x29) {
        *param_3 = (int)s___R_or___digits_must_be_followed_00873744;
        *param_4 = (int)pbStack_c - (int)pbStack_50;
        return (undefined4 *)0x0;
      }
      bVar13 = pbStack_c[1];
      iStack_8 = iStack_8 + 3;
      if ((((bVar13 != 0x2b) && (bVar13 != 0x2a)) && (bVar13 != 0x3f)) && (bVar13 != 0x7b))
      goto LAB_0072046e;
      iStack_8 = iVar1 + 9;
      iVar1 = 0xb;
LAB_00720e02:
      bVar13 = pbStack_c[1];
      if (bVar13 == 0x7b) {
        iVar2 = Pcre_IsBraceRepeat();
        if (iVar2 == 0) {
LAB_00720eea:
          iStack_1c = 1;
          iStack_10 = 1;
        }
        else {
          pbStack_c = (byte *)pcre_read_repeat_counts(&iStack_10,param_3);
          if (*param_3 != 0) goto LAB_007211e9;
          if (iStack_1c == 0) goto LAB_00720e47;
        }
LAB_00720e8e:
        iStack_8 = iStack_8 + (iStack_1c + -1) * iVar1;
        if (iStack_1c < iStack_10) {
          iStack_8 = iStack_8 + -6 + (iStack_10 - iStack_1c) * (iVar1 + 7);
LAB_00720eae:
        }
      }
      else {
        if (bVar13 == 0x2a) {
          pbStack_c = pbStack_c + 1;
          iStack_1c = 0;
          iStack_10 = -1;
        }
        else {
          if (bVar13 == 0x2b) {
            pbStack_c = pbStack_c + 1;
            iStack_1c = 1;
            iStack_10 = -1;
            goto LAB_00720e8e;
          }
          if (bVar13 != 0x3f) goto LAB_00720eea;
          pbStack_c = pbStack_c + 1;
          iStack_1c = 0;
          iStack_10 = 1;
        }
LAB_00720e47:
        iStack_8 = iStack_8 + 1;
        if (0 < iStack_10) {
          iStack_8 = iStack_8 + (iVar1 + 7) * (iStack_10 + -1);
          goto LAB_00720eae;
        }
      }
LAB_00720eb1:
      if (pbStack_c[1] == 0x2b) {
        iStack_8 = iStack_8 + 6;
        pbStack_c = pbStack_c + 1;
      }
      goto LAB_0072046e;
    }
    goto LAB_00720da3;
  case 0x29:
    iStack_8 = iStack_8 + 3;
    if (uVar7 == 0) {
      iVar1 = 0;
    }
    else {
      uStack_48 = uVar7 - 1;
      iVar1 = iStack_8 - aiStack_48c[uVar7 - 1];
      uStack_2c = (uint)abStack_16d[uVar7];
    }
    goto LAB_00720e02;
  case 0x2a:
  case 0x2b:
  case 0x3f:
    iStack_8 = iStack_8 + 1;
    goto LAB_00720eae;
  case 0x5b:
    pbVar3 = pbStack_c + 1;
    if (*pbVar3 == 0x5e) {
      pbVar3 = pbStack_c + 2;
      uStack_18 = 10;
    }
    else {
      uStack_18 = 0;
    }
    bVar13 = *pbVar3;
    uStack_20 = 0;
    if (bVar13 == 0) {
LAB_00720f93:
      *param_3 = (int)s_missing_terminating___for_charac_00873a40;
      *param_4 = (int)pbVar3 - (int)pbStack_50;
      return (undefined4 *)0x0;
    }
    do {
      pbStack_c = pbVar3;
      pbVar3 = pbStack_c;
      if (iStack_30 == 0) {
        if (bVar13 != 0x5c) {
          if (bVar13 != 0x5b) goto LAB_00720799;
          iVar1 = Pcre_MatchPosixClassEnd(&puStack_88);
          if (iVar1 == 0) goto LAB_00720799;
          pbStack_c = pbStack_c + 1;
          uStack_18 = 10;
          goto LAB_0072097c;
        }
        uStack_24 = pcre_check_escape(iStack_28,pbStack_14,1);
        if (*param_3 == 0) {
          if (uStack_24 == 0xfffffffc) {
            uStack_24 = 8;
          }
          else {
            if (uStack_24 != 0xfffffff1) {
              if (uStack_24 == 0xffffffed) {
                iStack_30 = 1;
                goto LAB_0072097c;
              }
              if (-1 < (int)uStack_24) goto LAB_007206b3;
              uStack_18 = 10;
              if ((uStack_24 != 0xfffffff2) && (uStack_24 != 0xfffffff3)) goto LAB_0072097c;
              if (uStack_20 == 0) {
                iStack_8 = iStack_8 + 4;
                uStack_20 = 1;
              }
              iStack_8 = iStack_8 + 2;
              goto LAB_0072097c;
            }
            uStack_24 = 0x58;
          }
          goto LAB_007206b3;
        }
        goto LAB_007211e9;
      }
      do {
        pbStack_c = pbVar3;
        if ((bVar13 == 0x5c) && (pbStack_c[1] == 0x45)) {
          iStack_30 = 0;
          pbStack_c = pbStack_c + 1;
        }
        else {
LAB_00720799:
          uStack_24 = (uint)*pbStack_c;
          if (uStack_38 != 0) {
            uVar7 = 0;
            if ((*pbStack_c & 0xc0) == 0xc0) {
              uVar7 = (uint)(byte)(&DAT_00812600)[uStack_24 & 0x3f];
              iVar1 = uVar7 * 6;
              iVar2 = 1;
              uStack_24 = (*(uint *)(&DAT_008125e8 + uVar7 * 4) & uStack_24) << ((byte)iVar1 & 0x1f)
              ;
              if (uVar7 != 0) {
                do {
                  pbVar3 = pbStack_c + iVar2;
                  iVar1 = iVar1 + -6;
                  iVar2 = iVar2 + 1;
                  uStack_24 = uStack_24 | (*pbVar3 & 0x3f) << ((byte)iVar1 & 0x1f);
                } while (iVar2 <= (int)uVar7);
              }
            }
            pbStack_c = pbStack_c + uVar7;
          }
LAB_007206b3:
          uVar7 = uStack_24;
          uStack_18 = uStack_18 + 1;
          if (pbStack_c[1] == 0x2d) {
            pbStack_94 = pbStack_c;
            bVar13 = pbStack_c[2];
            pbStack_c = pbStack_c + 2;
            if (bVar13 == 0x5c) {
              uVar4 = pcre_check_escape(iStack_28,pbStack_14,1);
              if (*param_3 == 0) {
                if (uVar4 == 0xfffffffc) {
                  uVar4 = 8;
                }
                else {
                  if (uVar4 != 0xfffffff1) goto LAB_00720919;
                  uVar4 = 0x58;
                }
LAB_0072081d:
                uStack_18 = 10;
                if ((int)uVar4 < (int)uVar7) {
                  *param_3 = (int)s_range_out_of_order_in_character_c_008739ec;
                  *param_4 = (int)pbStack_c - (int)pbStack_50;
                  return (undefined4 *)0x0;
                }
                if ((uStack_38 != 0) &&
                   ((0xff < (int)uVar4 || ((((uint)pbStack_14 & 1) != 0 && (0x7f < (int)uVar4))))))
                {
                  if (uStack_20 == 0) {
                    iStack_8 = iStack_8 + 4;
                    uStack_20 = 1;
                  }
                  iVar1 = Pcre_Ord2Utf();
                  iVar2 = Pcre_Ord2Utf();
                  iStack_8 = iVar2 + iStack_8 + 1 + iVar1;
                }
                goto LAB_0072097c;
              }
              goto LAB_007211e9;
            }
            if ((bVar13 != 0) && (bVar13 != 0x5d)) {
              uVar4 = (uint)*pbStack_c;
              if (uStack_38 != 0) {
                uVar8 = 0;
                if ((*pbStack_c & 0xc0) == 0xc0) {
                  uVar8 = (uint)(byte)(&DAT_00812600)[uVar4 & 0x3f];
                  iVar2 = uVar8 * 6;
                  uVar4 = (*(uint *)(&DAT_008125e8 + uVar8 * 4) & uVar4) << ((byte)iVar2 & 0x1f);
                  uStack_8c = uVar8;
                  iVar1 = 1;
                  if (uVar8 != 0) {
                    do {
                      iVar2 = iVar2 + -6;
                      uVar4 = uVar4 | (pbStack_c[iVar1] & 0x3f) << ((byte)iVar2 & 0x1f);
                      iVar1 = iVar1 + 1;
                    } while (iVar1 <= (int)uVar8);
                  }
                }
                pbStack_c = pbStack_c + uVar8;
              }
LAB_00720919:
              if (-1 < (int)uVar4) goto LAB_0072081d;
            }
            pbStack_c = pbStack_94;
          }
          if ((uStack_38 != 0) &&
             ((0xff < (int)uVar7 || ((((uint)pbStack_14 & 1) != 0 && (0x7f < (int)uVar7)))))) {
            uStack_18 = 10;
            if (uStack_20 == 0) {
              iStack_8 = iStack_8 + 4;
              uStack_20 = 1;
            }
            iVar1 = Pcre_Ord2Utf();
            iStack_8 = iStack_8 + 1 + iVar1;
          }
        }
LAB_0072097c:
        pbVar3 = pbStack_c + 1;
        bVar13 = *pbVar3;
        if (bVar13 == 0) goto LAB_00720f93;
      } while (iStack_30 != 0);
    } while (bVar13 != 0x5d);
    if (uStack_18 == 1) {
      iStack_8 = iStack_8 + 3;
      pbStack_c = pbVar3;
    }
    else {
      pbVar5 = pbStack_c + 2;
      iStack_8 = iStack_8 + 0x21;
      pbStack_c = pbVar3;
      if ((*pbVar5 == 0x7b) && (iVar1 = Pcre_IsBraceRepeat(), iVar1 != 0)) {
        pbStack_c = (byte *)pcre_read_repeat_counts(&iStack_10,param_3);
        if (*param_3 != 0) goto LAB_007211e9;
        if (iStack_1c == 0) {
          if ((iStack_10 != 1) && (iStack_10 != -1)) goto LAB_00720a10;
LAB_00720a3f:
          iStack_8 = iStack_8 + 1;
        }
        else {
          if ((iStack_1c == 1) && (iStack_10 == -1)) goto LAB_00720a3f;
LAB_00720a10:
          iStack_8 = iStack_8 + 5;
        }
        bVar13 = pbStack_c[1];
        if (bVar13 == 0x2b) {
          iStack_8 = iStack_8 + 6;
          pbStack_c = pbStack_c + 1;
        }
        else {
LAB_00720543:
          if (bVar13 == 0x3f) {
            pbStack_c = pbStack_c + 1;
          }
        }
      }
    }
    break;
  case 0x5c:
    iVar2 = pcre_check_escape(iStack_28,pbStack_14,0);
    iVar1 = iStack_8;
    if (*param_3 != 0) goto LAB_007211e9;
    iStack_34 = 1;
    if (iVar2 < 0) {
      if (iVar2 == -0x13) {
        iStack_30 = 1;
      }
      else {
        if (((iVar2 == -0xf) || (iVar2 == -0xd)) || (iVar2 == -0xe)) {
          *param_3 = (int)s_support_for__P___p__and__X_has_n_00873508;
          *param_4 = (int)pbStack_c - (int)pbStack_50;
          return (undefined4 *)0x0;
        }
        iStack_8 = iStack_8 + 1;
        if (iVar2 < -0x13) {
          iVar2 = -0x14 - iVar2;
          uVar7 = 1;
          if (iVar2 < 0x20) {
            uVar7 = 1 << ((byte)iVar2 & 0x1f);
          }
          uStack_60 = uStack_60 | uVar7;
          if (iStack_64 < iVar2) {
            iStack_64 = iVar2;
          }
          iStack_8 = iVar1 + 3;
          if ((pbStack_c[1] == 0x7b) && (iVar1 = Pcre_IsBraceRepeat(), iVar1 != 0)) {
            pbStack_c = (byte *)pcre_read_repeat_counts(&iStack_10,param_3);
            if (*param_3 == 0) {
              if (iStack_1c == 0) {
                if ((iStack_10 != 1) && (iStack_10 != -1)) goto LAB_00720537;
LAB_0072055c:
                iStack_8 = iStack_8 + 1;
              }
              else {
                if ((iStack_1c == 1) && (iStack_10 == -1)) goto LAB_0072055c;
LAB_00720537:
                iStack_8 = iStack_8 + 5;
              }
              bVar13 = pbStack_c[1];
              goto LAB_00720543;
            }
            goto LAB_007211e9;
          }
        }
      }
    }
    else {
      iStack_8 = iStack_8 + 2;
      if ((uStack_38 != 0) && (0x7f < iVar2)) {
        uVar7 = 0;
        do {
          if (iVar2 <= (int)(&DAT_008125b8)[uVar7]) break;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 6);
        iStack_8 = iStack_8 + uVar7;
        iStack_34 = uVar7 + 1;
      }
    }
    break;
  case 0x7b:
    iVar1 = Pcre_IsBraceRepeat();
    if (iVar1 == 0) goto switchD_00720401_caseD_25;
    pbStack_c = (byte *)pcre_read_repeat_counts(&iStack_10,param_3);
    if (*param_3 == 0) {
      if (iStack_1c == 0) {
        if ((iStack_10 != 1) && (iStack_10 != -1)) {
LAB_007205bf:
          iStack_8 = iStack_8 - iStack_34;
          if (0 < iStack_1c) {
            iStack_8 = iStack_8 + 3 + iStack_34;
          }
          goto LAB_007205e9;
        }
LAB_007205de:
        iStack_8 = iStack_8 + 1;
      }
      else {
        if (iStack_1c != 1) goto LAB_007205bf;
        if (iStack_10 == -1) goto LAB_007205de;
LAB_007205e9:
        iStack_8 = iStack_8 + (uint)(0 < iStack_10) * 2 + 1 + iStack_34;
      }
      if (pbStack_c[1] == 0x3f) {
        pbStack_c = pbStack_c + 1;
      }
      goto LAB_00720eb1;
    }
    goto LAB_007211e9;
  case 0x7c:
    iStack_8 = iStack_8 + 3 + uStack_2c;
  }
LAB_0072046e:
  pbStack_c = pbStack_c + 1;
  bVar13 = *pbStack_c;
  uVar7 = uStack_48;
  goto joined_r0x00720350;
switchD_00720ce3_caseD_29:
  if (iStack_3c == 0) {
    pbStack_14 = (byte *)((uStack_20 | (uint)pbStack_14) & ~uStack_18);
    uVar4 = 0;
    uStack_20 = 0;
    iStack_3c = -1;
  }
  else {
switchD_00720ce3_caseD_3a:
    uVar4 = uStack_18;
  }
  if (((uVar4 | uStack_20) & 7) != 0) {
    iStack_8 = iStack_8 + 4;
    uVar7 = 2;
    if (((uVar4 | uStack_20) & 1) != 0) {
      pbStack_14 = (byte *)((uint)pbStack_14 | 0x8000000);
    }
  }
  pbVar3 = pbStack_c;
  if (*pbStack_c == 0x29) {
    if ((uVar7 == 2) && ((uStack_2c == 0 || (uStack_2c == 3)))) {
      uStack_2c = uStack_2c + 2;
    }
    goto LAB_0072046e;
  }
LAB_00720da3:
  if (199 < uStack_48) {
    *param_3 = (int)s_parentheses_nested_too_deeply_0087387c;
    *param_4 = (int)pbVar3 - (int)pbStack_50;
    return (undefined4 *)0x0;
  }
  abStack_16d[uStack_48 + 1] = (byte)uStack_2c;
  aiStack_48c[uStack_48] = iStack_8;
  uStack_2c = uVar7;
  uStack_48 = uStack_48 + 1;
  iStack_8 = iStack_8 + iVar2;
  pbStack_c = pbVar3;
  goto LAB_0072046e;
LAB_0072105f:
  iVar1 = iStack_8 + 4;
  if (((uint)pbStack_14 & 0x4000) != 0) {
    iVar1 = iStack_8 + 10;
  }
  iStack_8 = iVar1;
  if (0x10000 < iStack_8) {
    *param_3 = (int)s_regular_expression_too_large_0087385c;
    return (undefined4 *)0x0;
  }
  iVar1 = iStack_44 + 3;
  iVar2 = iVar1 * iStack_4c + 0x28 + iStack_8;
  puVar6 = (undefined4 *)(*(code *)PTR__malloc_00873b30)(iVar2);
  pbVar3 = pbStack_14;
  if (puVar6 == (undefined4 *)0x0) {
    *param_3 = (int)s_failed_to_get_memory_00873844;
    return (undefined4 *)0x0;
  }
  *(undefined2 *)(puVar6 + 7) = (undefined2)iStack_4c;
  *(short *)((int)puVar6 + 0x1a) = (short)iStack_44 + 3;
  puVar6[1] = iVar2;
  *(undefined2 *)((int)puVar6 + 0x1e) = 0;
  puVar6[3] = 0;
  puVar6[9] = 0;
  *(undefined2 *)(puVar6 + 6) = 0x28;
  *puVar6 = 0x50435245;
  puVar6[2] = pbStack_14;
  puVar6[8] = (param_5 == &DAT_00873b40) - 1 & (uint)param_5;
  uStack_6c = 0;
  iStack_70 = (uint)*(ushort *)(puVar6 + 6) + (int)puVar6;
  puVar15 = (undefined1 *)
            ((uint)*(ushort *)(puVar6 + 7) * (uint)*(ushort *)((int)puVar6 + 0x1a) + iStack_70);
  pbStack_74 = pbStack_50;
  pbStack_c = pbStack_50;
  uStack_5c = 0;
  iStack_58 = 0;
  *puVar15 = 0x50;
  iStack_28 = 0;
  puStack_78 = puVar15;
  iStack_68 = iVar1;
  puStack_40 = puVar15;
  pcre_compile_regex(&iStack_28,&puStack_40,&pbStack_c,param_3,0,0,&uStack_54,&uStack_90,0,&puStack_88);
  *(undefined2 *)(puVar6 + 4) = (undefined2)iStack_28;
  *(undefined2 *)((int)puVar6 + 0x12) = (undefined2)iStack_64;
  if (iStack_58 != 0) {
    puVar6[2] = puVar6[2] | 0x4000000;
  }
  if ((*param_3 == 0) && (*pbStack_c != 0)) {
    *param_3 = (int)s_unmatched_parentheses_0087382c;
  }
  *puStack_40 = 0;
  puStack_40 = puStack_40 + 1;
  if (iStack_8 < (int)puStack_40 - (int)puVar15) {
    *param_3 = (int)s_internal_error__code_overflow_0087380c;
  }
  if (*(ushort *)(puVar6 + 4) < *(ushort *)((int)puVar6 + 0x12)) {
    *param_3 = (int)s_reference_to_non_existent_subpat_008738ec;
  }
  else if (*param_3 == 0) {
    if (((uint)pbVar3 & 0x10) == 0) {
      iVar1 = Pcre_OrOptionBitsWhileAlt(0,uStack_60);
      if (iVar1 == 0) {
        if (((int)uStack_54 < 0) && (uStack_54 = Pcre_AltSameByteOrMinus1(0), (int)uStack_54 < 0)) {
          iVar1 = Pcre_RejectOptUnlessByteB(uStack_60);
          if (iVar1 == 0) goto LAB_00721282;
          uVar7 = puVar6[2] | 0x10000000;
        }
        else {
          uVar14 = (undefined2)uStack_54;
          uVar7 = uStack_54 & 0xff;
          if (((uStack_54 & 0x100) != 0) && ((byte)puStack_84[uVar7] == uVar7)) {
            uVar14 = (undefined2)uVar7;
          }
          *(undefined2 *)(puVar6 + 5) = uVar14;
          uVar7 = puVar6[2] | 0x40000000;
        }
      }
      else {
        uVar7 = puVar6[2] | 0x10;
      }
      puVar6[2] = uVar7;
    }
LAB_00721282:
    if ((-1 < (int)uStack_90) && (((puVar6[2] & 0x10) == 0 || ((uStack_90 & 0x200) != 0)))) {
      if (((uStack_90 & 0x100) != 0) &&
         ((uint)(byte)puStack_84[uStack_90 & 0xff] == (uStack_90 & 0xff))) {
        uStack_90 = uStack_90 & 0xfffffeff;
      }
      *(short *)((int)puVar6 + 0x16) = (short)uStack_90;
      puVar6[2] = puVar6[2] | 0x20000000;
    }
    return puVar6;
  }
  (*(code *)PTR_FUN_00873b34)(puVar6);
LAB_007211e9:
  *param_4 = (int)pbStack_c - (int)pbStack_50;
  return (undefined4 *)0x0;
}

