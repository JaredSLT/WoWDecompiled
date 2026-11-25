
int __thiscall
switchD_007f307f::switchdataD_007f3248
          (char *param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  char *in_EAX;
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  byte *pbVar7;
  int *unaff_EBX;
  undefined3 uVar8;
  byte *unaff_ESI;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar6 = (char)param_1 + *in_EAX;
  pbVar1 = (byte *)CONCAT31((int3)((uint)(in_EAX + *unaff_EBX) >> 8),
                            (char)(in_EAX + *unaff_EBX) + '\b');
  *pbVar1 = *pbVar1 | bVar6;
  *pbVar1 = *pbVar1 | bVar6;
  pbVar1 = pbVar1 + 0x3080808;
  *unaff_ESI = *unaff_ESI | (byte)pbVar1;
  *pbVar1 = *pbVar1 | bVar6;
  *pbVar1 = *pbVar1 | bVar6;
  if (param_3 == param_4) {
    return -4;
  }
  if (((int)param_4 - (int)param_3 & 1U) != 0) {
    uVar2 = (int)param_4 - (int)param_3 & 0xfffffffe;
    if (uVar2 == 0) {
      return -1;
    }
    param_4 = param_3 + uVar2;
  }
  bVar6 = param_3[1];
  uVar2 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar6);
  if (bVar6 == 0) {
    uVar5 = (uint)*param_3;
    uVar3 = (uint)*(byte *)(*param_3 + 0x4c + param_2);
  }
  else {
    uVar11 = XML_unicode_byte_type(uVar2,*param_3);
    param_3 = (byte *)((ulonglong)uVar11 >> 0x20);
    uVar3 = (uint)uVar11;
    uVar5 = extraout_ECX;
  }
  pbVar1 = (byte *)0x0;
  pbVar7 = param_3;
  switch(uVar3) {
  case 2:
    pbVar1 = param_3 + 2;
    if (pbVar1 == param_4) {
      return -1;
    }
    if (param_3[3] == 0) {
      uVar11 = CONCAT44(pbVar1,(uint)*(byte *)(*pbVar1 + 0x4c + param_2));
    }
    else {
      uVar11 = XML_unicode_byte_type(param_3[3],*pbVar1);
    }
    pbVar7 = (byte *)((ulonglong)uVar11 >> 0x20);
    switch((int)uVar11) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_5 = pbVar7 + -2;
      return 0x1d;
    case 0xf:
      iVar4 = XML_little2_scanPi(param_2,pbVar7 + 2,param_4,param_5);
      return iVar4;
    case 0x10:
      iVar4 = XML_little2_scanCommentOrMark(param_2,pbVar7 + 2,param_4,param_5);
      return iVar4;
    }
    goto switchD_007f3653_caseD_8;
  case 4:
    pbVar1 = param_3 + 2;
    if (pbVar1 == param_4) {
      return -0x1a;
    }
    if ((param_3[3] == 0) && (*pbVar1 == 0x5d)) {
      if (param_3 + 4 == param_4) {
        return -1;
      }
      if ((param_3[5] == 0) && (param_3[4] == 0x3e)) {
        *param_5 = param_3 + 6;
        return 0x22;
      }
    }
    *param_5 = pbVar1;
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
    *param_5 = pbVar7;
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
        pbVar7 = param_3 + 2;
        if (pbVar7 == param_4) {
          *param_5 = pbVar7;
          return 0xf;
        }
        if (param_3[3] == 0) {
          uVar11 = CONCAT44(pbVar7,(uint)*(byte *)(*pbVar7 + 0x4c + param_2));
        }
        else {
          uVar11 = XML_unicode_byte_type(CONCAT31((int3)((uint)pbVar1 >> 8),param_3[3]),*pbVar7);
        }
        param_3 = (byte *)((ulonglong)uVar11 >> 0x20);
        iVar4 = (int)uVar11;
        if (iVar4 == 9) break;
        pbVar1 = (byte *)0x0;
        if ((iVar4 != 10) && (pbVar1 = (byte *)0x0, iVar4 != 0x15)) goto LAB_007f33e4;
      }
      pbVar1 = param_3 + 2;
    } while (pbVar1 != param_4);
LAB_007f33e4:
    *param_5 = param_3;
    return 0xf;
  case 0xb:
    *param_5 = param_3 + 2;
    return 0x11;
  case 0xc:
    iVar4 = XML_little2_scanLiteral(0xc,param_2,param_3 + 2,param_4,param_5);
    return iVar4;
  case 0xd:
    iVar4 = XML_little2_scanLiteral(0xd,param_2,param_3 + 2,param_4,param_5);
    return iVar4;
  case 0x13:
    iVar4 = XML_little2_scanPoundName(param_2,param_3 + 2,param_4,param_5);
    return iVar4;
  case 0x14:
    *param_5 = param_3 + 2;
    return 0x19;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
switchD_007f32da_caseD_17:
    iVar4 = 0x13;
    goto LAB_007f360a;
  case 0x1d:
    uVar2 = (uint)bVar6;
    uVar3 = 1 << ((byte)uVar5 & 0x1f);
    uVar5 = (uVar5 & 0xff) >> 5;
    if ((*(uint *)(&DAT_00820fb8 + (uVar5 + (uint)(byte)(&DAT_008214b8)[uVar2] * 8) * 4) & uVar3) ==
        0) {
      if ((*(uint *)(&DAT_00820fb8 + (uVar5 + (uint)(byte)(&DAT_008215b8)[uVar2] * 8) * 4) & uVar3)
          == 0) break;
      goto switchD_007f32da_caseD_17;
    }
  case 0x16:
  case 0x18:
    iVar4 = 0x12;
LAB_007f360a:
    pbVar7 = param_3 + 2;
    param_3 = (byte *)iVar4;
joined_r0x007f3612:
    if (pbVar7 == param_4) {
      return -iVar4;
    }
    bVar6 = pbVar7[1];
    uVar8 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar8,bVar6);
    if (bVar6 == 0) {
      uVar5 = (uint)*pbVar7;
      uVar11 = CONCAT44(pbVar7,(uint)*(byte *)(*pbVar7 + 0x4c + param_2));
      iVar4 = (int)param_3;
    }
    else {
      uVar11 = XML_unicode_byte_type(uVar2,*pbVar7);
      uVar5 = extraout_ECX_00;
    }
    pbVar1 = (byte *)((ulonglong)uVar11 >> 0x20);
    pbVar7 = pbVar1;
    switch((int)uVar11) {
    case 5:
      if ((int)param_4 - (int)pbVar1 < 2) {
        return -2;
      }
      *param_5 = pbVar1;
      return 0;
    case 6:
      bVar10 = SBORROW4((int)param_4 - (int)pbVar1,3);
      bVar9 = ((int)param_4 - (int)pbVar1) + -3 < 0;
      goto LAB_007f3751;
    case 7:
      if ((int)param_4 - (int)pbVar1 < 4) {
        return -2;
      }
      *param_5 = pbVar1;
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
      *param_5 = pbVar1;
      return iVar4;
    case 0xf:
      if (iVar4 != 0x13) {
        *param_5 = pbVar1 + 2;
        return 0x1e;
      }
      goto switchD_007f3653_caseD_8;
    case 0x17:
      pbVar7 = pbVar1 + 2;
      if (iVar4 != 0x12) goto code_r0x007f3694;
      if (pbVar7 == param_4) {
        return -1;
      }
      bVar6 = pbVar1[3];
      uVar2 = CONCAT31(uVar8,bVar6);
      param_3 = (byte *)0x29;
      if (bVar6 == 0) {
        uVar5 = (uint)*pbVar7;
        uVar11 = CONCAT44(pbVar7,(uint)*(byte *)(*pbVar7 + 0x4c + param_2));
      }
      else {
        uVar11 = XML_unicode_byte_type(uVar2,*pbVar7);
        uVar5 = extraout_ECX_01;
      }
      break;
    case 0x1d:
      uVar2 = 1 << ((byte)uVar5 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar5 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar6] * 8) * 4) & uVar2)
          == 0) goto switchD_007f32da_caseD_3;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      pbVar7 = pbVar1 + 2;
      goto joined_r0x007f3612;
    case 0x21:
      if (iVar4 == 0x13) {
        *param_5 = pbVar1;
        return 0;
      }
      *param_5 = pbVar1 + 2;
      return 0x1f;
    case 0x22:
      if (iVar4 == 0x13) {
        *param_5 = pbVar1;
        return 0;
      }
      *param_5 = pbVar1 + 2;
      return 0x20;
    }
    pbVar7 = (byte *)((ulonglong)uVar11 >> 0x20);
    iVar4 = 0x29;
    switch((int)uVar11) {
    case 5:
      bVar10 = SBORROW4((int)param_4 - (int)pbVar7,2);
      bVar9 = ((int)param_4 - (int)pbVar7) + -2 < 0;
      break;
    case 6:
      if ((int)param_4 - (int)pbVar7 < 3) {
        return -2;
      }
      *param_5 = pbVar7;
      return 0;
    case 7:
      bVar10 = SBORROW4((int)param_4 - (int)pbVar7,4);
      bVar9 = ((int)param_4 - (int)pbVar7) + -4 < 0;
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
      uVar2 = 1 << ((byte)uVar5 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar5 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar6] * 8) * 4) & uVar2)
          == 0) goto switchD_007f3653_caseD_8;
switchD_007f36f9_caseD_16:
      pbVar7 = pbVar7 + 2;
      goto joined_r0x007f3612;
    }
LAB_007f3751:
    if (bVar10 != bVar9) {
      return -2;
    }
    break;
  case 0x1e:
    iVar4 = XML_little2_scanPercent(param_2,param_3 + 2,param_4,param_5);
    return iVar4;
  case 0x1f:
    *param_5 = param_3 + 2;
    return 0x17;
  case 0x20:
    pbVar1 = param_3 + 2;
    if (pbVar1 == param_4) {
      return -0x18;
    }
    if (param_3[3] == 0) {
      uVar11 = CONCAT44(pbVar1,(uint)*(byte *)(*pbVar1 + 0x4c + param_2));
    }
    else {
      uVar11 = XML_unicode_byte_type(param_3[3],*pbVar1);
    }
    pbVar7 = (byte *)((ulonglong)uVar11 >> 0x20);
    switch((int)uVar11) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_5 = pbVar7;
      return 0x18;
    case 0xf:
      *param_5 = pbVar7 + 2;
      return 0x23;
    case 0x21:
      *param_5 = pbVar7 + 2;
      return 0x24;
    case 0x22:
      *param_5 = pbVar7 + 2;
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
  *param_5 = pbVar7;
  return 0;
code_r0x007f3694:
  if (iVar4 == 0x29) {
switchD_007f36f9_caseD_8:
    iVar4 = 0x13;
    param_3 = (byte *)0x13;
  }
  goto joined_r0x007f3612;
}

