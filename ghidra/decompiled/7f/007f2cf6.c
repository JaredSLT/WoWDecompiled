
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall XML_little2_scanWithNameTok(char *param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  undefined4 in_EAX;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char cVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  int *unaff_EBX;
  undefined3 uVar15;
  undefined1 *puVar16;
  int *unaff_EBP;
  int iVar17;
  int unaff_ESI;
  uint uVar18;
  int *unaff_EDI;
  undefined4 *puVar19;
  char *pcVar20;
  undefined2 in_DS;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  
  puVar16 = (undefined1 *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x2b,(char)in_EAX));
  iVar17 = *unaff_EBP;
  piVar2 = (int *)segment(in_DS,(short)unaff_EBX);
  puVar19 = (undefined4 *)
            (((int)unaff_EDI - *unaff_EDI) + (-*piVar2 - *(int *)((int)unaff_EDI - *unaff_EDI)));
  uVar4 = in((short)param_2);
  *puVar19 = uVar4;
  cVar6 = (char)unaff_EBP + -0x7b;
  pcVar8 = (char *)CONCAT31((int3)((uint)(unaff_EBP + 1) >> 8),cVar6);
  *pcVar8 = *pcVar8 + cVar6;
  *param_2 = (int)(pcVar8 + *param_2);
  pcVar8 = pcVar8 + 0x125da116;
  pcVar20 = (char *)((int)puVar19 + 3);
  iVar9 = CONCAT31((int3)((uint)pcVar8 >> 8),(char)pcVar8 + -0x7f);
  piVar2 = param_2 + 0xb;
  cVar6 = (char)((uint)pcVar8 >> 8);
  *(char *)piVar2 = (char)*piVar2 + cVar6;
  cVar11 = (char)param_2;
  if ((char)*piVar2 < '\0') {
    cVar7 = (char)pcVar8 + -0x7d;
    pbVar1 = puVar16 + iVar17;
    bVar3 = *pbVar1;
    bVar14 = (byte)((uint)unaff_EBX >> 8);
    *pbVar1 = *pbVar1 + bVar14;
    iVar17 = iVar17 + *(int *)((int)pcVar20 * 3) + (uint)CARRY1(bVar3,bVar14);
    *(char *)(unaff_ESI + 0x2c) = *(char *)(unaff_ESI + 0x2c) + cVar11;
    *param_1 = *param_1 + cVar7;
    iVar9 = CONCAT31(CONCAT21((short)((uint)pcVar8 >> 0x10),cVar6 * '\x02'),cVar7 + *pcVar20) +
            *unaff_EBX;
    puVar16 = puVar16 + 0x20;
    iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + '\a') + _DAT_05050505;
  }
  iVar9 = iVar9 + 0x498d0607;
  uVar15 = CONCAT21((short)((uint)iVar9 >> 0x10),(char)((uint)iVar9 >> 8) * '\x02');
  cVar6 = (char)iVar9 + '\x02';
  pcVar8 = (char *)CONCAT31(uVar15,cVar6);
  *(char *)(unaff_ESI + 0x2c) = *(char *)(unaff_ESI + 0x2c) + cVar11;
  *pcVar8 = *pcVar8 + cVar6;
  *param_2 = (int)(pcVar8 + *param_2);
  pcVar8 = (char *)(CONCAT31(uVar15,cVar6 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                    (char)*param_2) + -0x6f6f6f70);
  *pcVar8 = *pcVar8 + cVar11;
  *(int *)(puVar16 + -4) = iVar17;
  *(uint *)(puVar16 + -8) =
       CONCAT22((short)((uint)param_1 >> 0x10),
                CONCAT11((char)((uint)param_1 >> 8) + cVar11,(char)param_1));
  pbVar13 = *(byte **)(puVar16 + 8);
  *(int **)(puVar16 + -0xc) = unaff_EBX;
  *(int *)(puVar16 + -0x10) = unaff_ESI;
  *(char **)(puVar16 + -0x14) = pcVar20;
  pbVar1 = *(byte **)(puVar16 + 0xc);
  *(undefined4 *)(puVar16 + -8) = 0;
  if (pbVar13 == pbVar1) {
    return 0xffffffff;
  }
  iVar9 = *(int *)(puVar16 + 4);
LAB_007f2db0:
  bVar3 = pbVar13[1];
  uVar15 = (undefined3)((uint)unaff_EBX >> 8);
  unaff_EBX = (int *)CONCAT31(uVar15,bVar3);
  if (bVar3 == 0) {
    uVar18 = (uint)*pbVar13;
    uVar23 = CONCAT44(pbVar13,(uint)*(byte *)(*pbVar13 + 0x4c + iVar9));
  }
  else {
    *(uint *)(puVar16 + -0x18) = (uint)*pbVar13;
    *(int **)(puVar16 + -0x1c) = unaff_EBX;
    *(undefined4 *)(puVar16 + -0x20) = 0x7f2dcf;
    uVar23 = XML_unicode_byte_type();
    uVar18 = extraout_ECX;
  }
  pbVar13 = (byte *)((ulonglong)uVar23 >> 0x20);
  if (0x18 < (int)uVar23 - 5U) goto switchD_007f2de5_caseD_8;
  lVar24 = ZEXT48(pbVar13) << 0x20;
  lVar5 = ZEXT48(pbVar13) << 0x20;
  switch((int)uVar23) {
  case 5:
switchD_007f2de5_caseD_5:
    bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,2);
    bVar21 = ((int)pbVar1 - (int)pbVar13) + -2 < 0;
    break;
  case 6:
switchD_007f2de5_caseD_6:
    bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,3);
    bVar21 = ((int)pbVar1 - (int)pbVar13) + -3 < 0;
    goto LAB_007f30cf;
  case 7:
switchD_007f2de5_caseD_7:
    bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,4);
    bVar21 = ((int)pbVar1 - (int)pbVar13) + -4 < 0;
    break;
  default:
    goto switchD_007f2de5_caseD_8;
  case 9:
  case 10:
  case 0x15:
    while( true ) {
      iVar17 = (int)((ulonglong)lVar5 >> 0x20);
      pbVar13 = (byte *)(iVar17 + 2);
      *(byte **)(puVar16 + 8) = pbVar13;
      if (pbVar13 == pbVar1) {
        return 0xffffffff;
      }
      cVar6 = *(char *)(iVar17 + 3);
      if (cVar6 == '\0') {
        lVar24 = CONCAT44(pbVar13,(uint)*(byte *)(*pbVar13 + 0x4c + iVar9));
      }
      else {
        *(uint *)(puVar16 + -0x18) = (uint)*pbVar13;
        *(uint *)(puVar16 + -0x1c) = CONCAT31((int3)((ulonglong)lVar5 >> 8),cVar6);
        *(undefined4 *)(puVar16 + -0x20) = 0x7f2eda;
        lVar24 = XML_unicode_byte_type();
      }
      pbVar13 = (byte *)((ulonglong)lVar24 >> 0x20);
      iVar17 = (int)lVar24;
      if (iVar17 == 0xe) break;
      if (iVar17 < 9) goto switchD_007f2de5_caseD_8;
      lVar5 = lVar24;
      if ((10 < iVar17) && (iVar17 != 0x15)) {
        **(undefined4 **)(puVar16 + 0x10) = pbVar13;
        return 0;
      }
    }
  case 0xe:
    *(undefined4 *)(puVar16 + -8) = 0;
    do {
      iVar9 = (int)((ulonglong)lVar24 >> 0x20);
      pbVar13 = (byte *)(iVar9 + 2);
      *(byte **)(puVar16 + 8) = pbVar13;
      if (pbVar13 == pbVar1) {
        return 0xffffffff;
      }
      cVar6 = *(char *)(iVar9 + 3);
      if (cVar6 == '\0') {
        lVar24 = CONCAT44(pbVar13,(uint)*pbVar13);
        unaff_EBX = *(int **)(puVar16 + 4);
        uVar18 = (uint)*(byte *)(*pbVar13 + 0x4c + (int)unaff_EBX);
      }
      else {
        *(uint *)(puVar16 + -0x18) = (uint)*pbVar13;
        *(uint *)(puVar16 + -0x1c) = CONCAT31((int3)((ulonglong)lVar24 >> 8),cVar6);
        *(undefined4 *)(puVar16 + -0x20) = 0x7f2f3d;
        lVar24 = XML_unicode_byte_type();
        uVar18 = (uint)lVar24;
        unaff_EBX = *(int **)(puVar16 + 4);
      }
      pbVar13 = (byte *)((ulonglong)lVar24 >> 0x20);
      if ((uVar18 == 0xc) || (uVar18 == 0xd)) {
switchD_007f2fa6_caseD_4:
        uVar10 = (uint)lVar24;
        pbVar13 = (byte *)((int)((ulonglong)lVar24 >> 0x20) + 2);
LAB_007f2f73:
        *(byte **)(puVar16 + 8) = pbVar13;
        do {
          if (pbVar13 == pbVar1) {
            return 0xffffffff;
          }
          bVar3 = pbVar13[1];
          if (bVar3 == 0) {
            lVar24 = CONCAT44(pbVar13,(uint)*(byte *)(*pbVar13 + 0x4c + (int)unaff_EBX));
          }
          else {
            *(uint *)(puVar16 + -0x18) = (uint)*pbVar13;
            *(uint *)(puVar16 + -0x1c) = CONCAT31((int3)(uVar10 >> 8),bVar3);
            *(undefined4 *)(puVar16 + -0x20) = 0x7f2f9a;
            lVar24 = XML_unicode_byte_type();
          }
          pbVar13 = (byte *)((ulonglong)lVar24 >> 0x20);
          uVar10 = (uint)lVar24;
          if (uVar10 == uVar18) {
            pbVar12 = pbVar13 + 2;
            *(byte **)(puVar16 + 8) = pbVar12;
            if (pbVar12 == pbVar1) {
              return 0xffffffff;
            }
            bVar3 = pbVar13[3];
            if (bVar3 == 0) {
              uVar23 = CONCAT44(pbVar12,(uint)*(byte *)(*pbVar12 + 0x4c + (int)unaff_EBX));
            }
            else {
              *(uint *)(puVar16 + -0x18) = (uint)*pbVar12;
              *(uint *)(puVar16 + -0x1c) = CONCAT31((int3)((ulonglong)lVar24 >> 8),bVar3);
              *(undefined4 *)(puVar16 + -0x20) = 0x7f302a;
              uVar23 = XML_unicode_byte_type();
            }
            pbVar13 = (byte *)((ulonglong)uVar23 >> 0x20);
            pbVar12 = pbVar13;
            switch((int)uVar23) {
            case 9:
            case 10:
            case 0x15:
              goto switchD_007f3040_caseD_9;
            case 0xb:
              goto switchD_007f3040_caseD_b;
            default:
              goto switchD_007f2de5_caseD_8;
            case 0x11:
              goto switchD_007f3040_caseD_11;
            }
          }
          switch(uVar10) {
          case 0:
          case 1:
          case 2:
          case 8:
            goto switchD_007f2e73_caseD_8;
          case 3:
            *(undefined1 **)(puVar16 + -0x18) = puVar16 + 8;
            *(byte **)(puVar16 + -0x1c) = pbVar1;
            *(byte **)(puVar16 + -0x20) = pbVar13 + 2;
            *(int **)(puVar16 + -0x24) = unaff_EBX;
            *(undefined4 *)(puVar16 + -0x28) = 0x7f2fed;
            uVar10 = XML_little2_nameTok();
            if ((int)uVar10 < 1) {
              if (uVar10 == 0) {
                **(undefined4 **)(puVar16 + 0x10) = *(undefined4 *)(puVar16 + 8);
                return 0;
              }
              return uVar10;
            }
            pbVar13 = *(byte **)(puVar16 + 8);
            break;
          default:
            goto switchD_007f2fa6_caseD_4;
          case 5:
            lVar24 = CONCAT44(pbVar13,(int)pbVar1 - (int)pbVar13);
            if ((int)pbVar1 - (int)pbVar13 < 2) {
              return 0xfffffffe;
            }
            goto switchD_007f2fa6_caseD_4;
          case 6:
            goto switchD_007f2fa6_caseD_6;
          case 7:
            uVar10 = (int)pbVar1 - (int)pbVar13;
            if ((int)uVar10 < 4) {
              return 0xfffffffe;
            }
            pbVar13 = pbVar13 + 4;
            goto LAB_007f2f73;
          }
        } while( true );
      }
      if ((int)uVar18 < 9) goto switchD_007f2e73_caseD_8;
      if ((10 < (int)uVar18) && (uVar18 != 0x15)) {
        **(undefined4 **)(puVar16 + 0x10) = pbVar13;
        return 0;
      }
    } while( true );
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_007f2de5_caseD_16;
  case 0x17:
    if (*(int *)(puVar16 + -8) != 0) goto switchD_007f2de5_caseD_8;
    pbVar12 = pbVar13 + 2;
    *(undefined4 *)(puVar16 + -8) = 1;
    *(byte **)(puVar16 + 8) = pbVar12;
    if (pbVar12 == pbVar1) {
      return 0xffffffff;
    }
    bVar3 = pbVar13[3];
    unaff_EBX = (int *)CONCAT31(uVar15,bVar3);
    if (bVar3 == 0) {
      uVar18 = (uint)*pbVar12;
      uVar23 = CONCAT44(pbVar12,(uint)*(byte *)(*pbVar12 + 0x4c + iVar9));
    }
    else {
      *(uint *)(puVar16 + -0x18) = (uint)*pbVar12;
      *(int **)(puVar16 + -0x1c) = unaff_EBX;
      *(undefined4 *)(puVar16 + -0x20) = 0x7f2e5d;
      uVar23 = XML_unicode_byte_type();
      uVar18 = extraout_ECX_00;
    }
    pbVar13 = (byte *)((ulonglong)uVar23 >> 0x20);
    switch((int)uVar23) {
    case 5:
      bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,2);
      bVar21 = ((int)pbVar1 - (int)pbVar13) + -2 < 0;
      break;
    case 6:
      bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,3);
      bVar21 = ((int)pbVar1 - (int)pbVar13) + -3 < 0;
      goto LAB_007f3104;
    case 7:
      bVar22 = SBORROW4((int)pbVar1 - (int)pbVar13,4);
      bVar21 = ((int)pbVar1 - (int)pbVar13) + -4 < 0;
      break;
    default:
      goto switchD_007f2e73_caseD_8;
    case 0x16:
    case 0x18:
      goto switchD_007f2de5_caseD_16;
    case 0x1d:
      unaff_EBX = (int *)(1 << ((byte)uVar18 & 0x1f));
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar18 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar3] * 8) * 4) &
          (uint)unaff_EBX) == 0) goto switchD_007f2e73_caseD_8;
      goto switchD_007f2de5_caseD_16;
    }
LAB_007f30cf:
    if (bVar22 != bVar21) {
      return 0xfffffffe;
    }
    goto switchD_007f2de5_caseD_8;
  case 0x1d:
    unaff_EBX = (int *)(1 << ((byte)uVar18 & 0x1f));
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar18 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar3] * 8) * 4) &
        (uint)unaff_EBX) == 0) goto switchD_007f2de5_caseD_8;
    goto switchD_007f2de5_caseD_16;
  }
LAB_007f3104:
  if (bVar22 != bVar21) {
    return 0xfffffffe;
  }
switchD_007f2e73_caseD_8:
  **(undefined4 **)(puVar16 + 0x10) = pbVar13;
  return 0;
  do {
    pbVar13 = (byte *)((ulonglong)uVar23 >> 0x20);
    pbVar12 = pbVar13;
    switch((int)uVar23) {
    case 5:
      goto switchD_007f2de5_caseD_5;
    case 6:
      goto switchD_007f2de5_caseD_6;
    case 7:
      goto switchD_007f2de5_caseD_7;
    default:
      goto switchD_007f2de5_caseD_8;
    case 9:
    case 10:
    case 0x15:
switchD_007f3040_caseD_9:
      pbVar12 = pbVar13 + 2;
      *(byte **)(puVar16 + 8) = pbVar12;
      if (pbVar12 == pbVar1) {
        return 0xffffffff;
      }
      bVar3 = pbVar13[3];
      if (bVar3 == 0) {
        uVar23 = CONCAT44(pbVar12,(uint)*(byte *)(*pbVar12 + 0x4c + (int)unaff_EBX));
      }
      else {
        *(uint *)(puVar16 + -0x18) = (uint)*pbVar12;
        *(uint *)(puVar16 + -0x1c) = (uint)bVar3;
        *(undefined4 *)(puVar16 + -0x20) = 0x7f306d;
        uVar23 = XML_unicode_byte_type();
      }
      break;
    case 0xb:
      goto switchD_007f3040_caseD_b;
    case 0x11:
      goto switchD_007f3040_caseD_11;
    case 0x16:
    case 0x18:
      goto switchD_007f307f_caseD_16;
    case 0x1d:
      if ((*(uint *)(&DAT_00820fb8 +
                    ((uint)(*pbVar13 >> 5) + (uint)(byte)(&DAT_008214b8)[pbVar13[1]] * 8) * 4) &
          1 << (*pbVar13 & 0x1f)) == 0) goto switchD_007f2de5_caseD_8;
      goto switchD_007f307f_caseD_16;
    }
  } while( true );
switchD_007f307f_caseD_16:
  iVar9 = *(int *)(puVar16 + 4);
switchD_007f2de5_caseD_16:
  pbVar13 = pbVar13 + 2;
  *(byte **)(puVar16 + 8) = pbVar13;
  if (pbVar13 == pbVar1) {
    return 0xffffffff;
  }
  goto LAB_007f2db0;
switchD_007f2fa6_caseD_6:
  if ((int)pbVar1 - (int)pbVar13 < 3) {
    return 0xfffffffe;
  }
  pbVar13 = pbVar13 + 3;
  goto LAB_007f2f73;
switchD_007f3040_caseD_b:
  **(undefined4 **)(puVar16 + 0x10) = pbVar13 + 2;
  return 1;
switchD_007f3040_caseD_11:
  pbVar13 = pbVar12 + 2;
  *(byte **)(puVar16 + 8) = pbVar13;
  if (pbVar13 == pbVar1) {
    return 0xffffffff;
  }
  if ((pbVar12[3] == 0) && (*pbVar13 == 0x3e)) {
    **(undefined4 **)(puVar16 + 0x10) = pbVar12 + 4;
    return 3;
  }
switchD_007f2de5_caseD_8:
  **(undefined4 **)(puVar16 + 0x10) = pbVar13;
  return 0;
}

