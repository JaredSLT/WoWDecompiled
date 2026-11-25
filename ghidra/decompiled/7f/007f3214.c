
int __fastcall
switchD_007f3040::switchdataD_007f3214
          (char *param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  char *in_EAX;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  char cVar10;
  byte *pbVar8;
  byte *pbVar9;
  int *unaff_EBX;
  undefined3 uVar11;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  uint *puVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  int unaff_retaddr;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *unaff_EBX = (int)(in_EAX + *unaff_EBX);
  pcVar2 = (char *)(CONCAT31((int3)((uint)(in_EAX + *unaff_EBX + *unaff_EBX) >> 8),
                             (char)(in_EAX + *unaff_EBX + *unaff_EBX) + (char)*unaff_EBX) +
                   *unaff_EBX);
  *(char *)(unaff_EBP + 0x30f10049) = *(char *)(unaff_EBP + 0x30f10049) + (char)param_1;
  bVar1 = (byte)((uint)unaff_EBX >> 8);
  *unaff_EDI = *unaff_EDI ^ bVar1;
  puVar12 = (uint *)(unaff_EDI + 1);
  *(byte *)puVar12 = (byte)*puVar12 ^ bVar1;
  *puVar12 = *puVar12 ^ (uint)puVar12;
  cVar10 = (char)((uint)(param_2 + 1) >> 8);
  *param_1 = *param_1 - cVar10;
  pbVar8 = unaff_EDI + 5;
  *pbVar8 = *pbVar8 ^ bVar1;
  LOCK();
  *pcVar2 = cVar10;
  UNLOCK();
  bVar1 = (char)pcVar2 + (char)((uint)pcVar2 >> 8) * '0';
  pcVar2 = (char *)CONCAT22((short)((uint)pcVar2 >> 0x10),(ushort)bVar1);
  *param_1 = *param_1 + bVar1;
  bVar1 = (char)param_1 + *pcVar2;
  pcVar2 = pcVar2 + *unaff_EBX;
  pbVar3 = (byte *)CONCAT31((int3)((uint)pcVar2 >> 8),(char)pcVar2 + '\b');
  *pbVar3 = *pbVar3 | bVar1;
  *pbVar3 = *pbVar3 | bVar1;
  pbVar3 = pbVar3 + 0x3080808;
  *unaff_ESI = *unaff_ESI | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar1;
  *pbVar3 = *pbVar3 | bVar1;
  if (param_3 == param_4) {
    return -4;
  }
  if (((int)param_4 - (int)param_3 & 1U) != 0) {
    uVar4 = (int)param_4 - (int)param_3 & 0xfffffffe;
    if (uVar4 == 0) {
      return -1;
    }
    param_4 = param_3 + uVar4;
  }
  bVar1 = param_3[1];
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar7 = (uint)*param_3;
    uVar5 = (uint)*(byte *)(*param_3 + 0x4c + unaff_retaddr);
  }
  else {
    uVar15 = XML_unicode_byte_type(uVar4,*param_3,pbVar8);
    param_3 = (byte *)((ulonglong)uVar15 >> 0x20);
    uVar5 = (uint)uVar15;
    uVar7 = extraout_ECX;
  }
  pbVar3 = (byte *)0x0;
  pbVar9 = param_3;
  switch(uVar5) {
  case 2:
    pbVar3 = param_3 + 2;
    if (pbVar3 == param_4) {
      return -1;
    }
    if (param_3[3] == 0) {
      uVar15 = CONCAT44(pbVar3,(uint)*(byte *)(*pbVar3 + 0x4c + unaff_retaddr));
    }
    else {
      uVar15 = XML_unicode_byte_type(param_3[3],*pbVar3,pbVar8);
    }
    pbVar9 = (byte *)((ulonglong)uVar15 >> 0x20);
    switch((int)uVar15) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_5 = pbVar9 + -2;
      return 0x1d;
    case 0xf:
      iVar6 = XML_little2_scanPi();
      return iVar6;
    case 0x10:
      iVar6 = XML_little2_scanCommentOrMark();
      return iVar6;
    }
    goto switchD_007f3653_caseD_8;
  case 4:
    pbVar8 = param_3 + 2;
    if (pbVar8 == param_4) {
      return -0x1a;
    }
    if ((param_3[3] == 0) && (*pbVar8 == 0x5d)) {
      if (param_3 + 4 == param_4) {
        return -1;
      }
      if ((param_3[5] == 0) && (param_3[4] == 0x3e)) {
        *param_5 = param_3 + 6;
        return 0x22;
      }
    }
    *param_5 = pbVar8;
    return 0x1a;
  case 5:
    if ((int)param_4 - (int)param_3 < 2) {
      return -2;
    }
    break;
  case 6:
    if ((int)param_4 - (int)param_3 < 3) {
      return -2;
    }
switchD_007f3653_caseD_8:
    *param_5 = pbVar9;
    return 0;
  case 7:
    if ((int)param_4 - (int)param_3 < 4) {
      return -2;
    }
    break;
  case 9:
    if (param_3 + 2 == param_4) {
      *param_5 = param_4;
      return -0xf;
    }
  case 10:
  case 0x15:
    do {
      while( true ) {
        pbVar9 = param_3 + 2;
        if (pbVar9 == param_4) {
          *param_5 = pbVar9;
          return 0xf;
        }
        if (param_3[3] == 0) {
          uVar15 = CONCAT44(pbVar9,(uint)*(byte *)(*pbVar9 + 0x4c + unaff_retaddr));
        }
        else {
          uVar15 = XML_unicode_byte_type(CONCAT31((int3)((uint)pbVar3 >> 8),param_3[3]),*pbVar9,pbVar8);
        }
        param_3 = (byte *)((ulonglong)uVar15 >> 0x20);
        iVar6 = (int)uVar15;
        if (iVar6 == 9) break;
        pbVar3 = (byte *)0x0;
        if ((iVar6 != 10) && (pbVar3 = (byte *)0x0, iVar6 != 0x15)) goto LAB_007f33e4;
      }
      pbVar3 = param_3 + 2;
    } while (pbVar3 != param_4);
LAB_007f33e4:
    *param_5 = param_3;
    return 0xf;
  case 0xb:
    *param_5 = param_3 + 2;
    return 0x11;
  case 0xc:
    iVar6 = XML_little2_scanLiteral(0xc);
    return iVar6;
  case 0xd:
    iVar6 = XML_little2_scanLiteral(0xd);
    return iVar6;
  case 0x13:
    iVar6 = XML_little2_scanPoundName();
    return iVar6;
  case 0x14:
    *param_5 = param_3 + 2;
    return 0x19;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
switchD_007f32da_caseD_17:
    iVar6 = 0x13;
    goto LAB_007f360a;
  case 0x1d:
    uVar4 = (uint)bVar1;
    uVar5 = 1 << ((byte)uVar7 & 0x1f);
    uVar7 = (uVar7 & 0xff) >> 5;
    if ((*(uint *)(&DAT_00820fb8 + (uVar7 + (uint)(byte)(&DAT_008214b8)[uVar4] * 8) * 4) & uVar5) ==
        0) {
      if ((*(uint *)(&DAT_00820fb8 + (uVar7 + (uint)(byte)(&DAT_008215b8)[uVar4] * 8) * 4) & uVar5)
          == 0) break;
      goto switchD_007f32da_caseD_17;
    }
  case 0x16:
  case 0x18:
    iVar6 = 0x12;
LAB_007f360a:
    pbVar9 = param_3 + 2;
    param_3 = (byte *)iVar6;
joined_r0x007f3612:
    if (pbVar9 == param_4) {
      return -iVar6;
    }
    bVar1 = pbVar9[1];
    uVar11 = (undefined3)(uVar4 >> 8);
    uVar4 = CONCAT31(uVar11,bVar1);
    if (bVar1 == 0) {
      uVar7 = (uint)*pbVar9;
      uVar15 = CONCAT44(pbVar9,(uint)*(byte *)(*pbVar9 + 0x4c + unaff_retaddr));
      iVar6 = (int)param_3;
    }
    else {
      uVar15 = XML_unicode_byte_type(uVar4,*pbVar9,pbVar8);
      uVar7 = extraout_ECX_00;
    }
    pbVar3 = (byte *)((ulonglong)uVar15 >> 0x20);
    pbVar9 = pbVar3;
    switch((int)uVar15) {
    case 5:
      if ((int)param_4 - (int)pbVar3 < 2) {
        return -2;
      }
      *param_5 = pbVar3;
      return 0;
    case 6:
      bVar14 = SBORROW4((int)param_4 - (int)pbVar3,3);
      bVar13 = ((int)param_4 - (int)pbVar3) + -3 < 0;
      goto LAB_007f3751;
    case 7:
      if ((int)param_4 - (int)pbVar3 < 4) {
        return -2;
      }
      *param_5 = pbVar3;
      return 0;
    default:
      goto switchD_007f3653_caseD_8;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_5 = pbVar3;
      return iVar6;
    case 0xf:
      if (iVar6 != 0x13) {
        *param_5 = pbVar3 + 2;
        return 0x1e;
      }
      goto switchD_007f3653_caseD_8;
    case 0x17:
      pbVar9 = pbVar3 + 2;
      if (iVar6 != 0x12) goto code_r0x007f3694;
      if (pbVar9 == param_4) {
        return -1;
      }
      bVar1 = pbVar3[3];
      uVar4 = CONCAT31(uVar11,bVar1);
      param_3 = (byte *)0x29;
      if (bVar1 == 0) {
        uVar7 = (uint)*pbVar9;
        uVar15 = CONCAT44(pbVar9,(uint)*(byte *)(*pbVar9 + 0x4c + unaff_retaddr));
      }
      else {
        uVar15 = XML_unicode_byte_type(uVar4,*pbVar9,pbVar8);
        uVar7 = extraout_ECX_01;
      }
      break;
    case 0x1d:
      uVar4 = 1 << ((byte)uVar7 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar4)
          == 0) goto switchD_007f32da_caseD_3;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      pbVar9 = pbVar3 + 2;
      goto joined_r0x007f3612;
    case 0x21:
      if (iVar6 != 0x13) {
        *param_5 = pbVar3 + 2;
        return 0x1f;
      }
      *param_5 = pbVar3;
      return 0;
    case 0x22:
      if (iVar6 != 0x13) {
        *param_5 = pbVar3 + 2;
        return 0x20;
      }
      *param_5 = pbVar3;
      return 0;
    }
    pbVar9 = (byte *)((ulonglong)uVar15 >> 0x20);
    iVar6 = 0x29;
    switch((int)uVar15) {
    case 5:
      bVar14 = SBORROW4((int)param_4 - (int)pbVar9,2);
      bVar13 = ((int)param_4 - (int)pbVar9) + -2 < 0;
      break;
    case 6:
      if ((int)param_4 - (int)pbVar9 < 3) {
        return -2;
      }
      *param_5 = pbVar9;
      return 0;
    case 7:
      bVar14 = SBORROW4((int)param_4 - (int)pbVar9,4);
      bVar13 = ((int)param_4 - (int)pbVar9) + -4 < 0;
      break;
    default:
      goto switchD_007f36f9_caseD_8;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f36f9_caseD_16;
    case 0x1d:
      uVar4 = 1 << ((byte)uVar7 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar4)
          == 0) goto switchD_007f3653_caseD_8;
switchD_007f36f9_caseD_16:
      pbVar9 = pbVar9 + 2;
      goto joined_r0x007f3612;
    }
LAB_007f3751:
    if (bVar14 != bVar13) {
      return -2;
    }
    break;
  case 0x1e:
    iVar6 = XML_little2_scanPercent();
    return iVar6;
  case 0x1f:
    *param_5 = param_3 + 2;
    return 0x17;
  case 0x20:
    pbVar3 = param_3 + 2;
    if (pbVar3 == param_4) {
      return -0x18;
    }
    if (param_3[3] == 0) {
      uVar15 = CONCAT44(pbVar3,(uint)*(byte *)(*pbVar3 + 0x4c + unaff_retaddr));
    }
    else {
      uVar15 = XML_unicode_byte_type(param_3[3],*pbVar3,pbVar8);
    }
    pbVar9 = (byte *)((ulonglong)uVar15 >> 0x20);
    switch((int)uVar15) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_5 = pbVar9;
      return 0x18;
    case 0xf:
      *param_5 = pbVar9 + 2;
      return 0x23;
    case 0x21:
      *param_5 = pbVar9 + 2;
      return 0x24;
    case 0x22:
      *param_5 = pbVar9 + 2;
      return 0x25;
    }
    break;
  case 0x23:
    *param_5 = param_3 + 2;
    return 0x26;
  case 0x24:
    *param_5 = param_3 + 2;
    return 0x15;
  }
switchD_007f32da_caseD_3:
  *param_5 = pbVar9;
  return 0;
code_r0x007f3694:
  if (iVar6 == 0x29) {
switchD_007f36f9_caseD_8:
    iVar6 = 0x13;
    param_3 = (byte *)0x13;
  }
  goto joined_r0x007f3612;
}

