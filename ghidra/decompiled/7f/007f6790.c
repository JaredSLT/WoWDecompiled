
int XML_big2_prologTok(int param_1,byte *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar7;
  byte *pbVar8;
  undefined4 unaff_EBX;
  undefined3 uVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  
  if (param_2 == param_3) {
    return -4;
  }
  if (((int)param_3 - (int)param_2 & 1U) != 0) {
    uVar2 = (int)param_3 - (int)param_2 & 0xfffffffe;
    if (uVar2 == 0) {
      return -1;
    }
    param_3 = param_2 + uVar2;
  }
  bVar1 = *param_2;
  uVar2 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar6 = (uint)param_2[1];
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar12 = XML_unicode_byte_type(uVar2,param_2[1]);
    param_2 = (byte *)((ulonglong)uVar12 >> 0x20);
    uVar3 = (uint)uVar12;
    uVar6 = extraout_ECX;
  }
  pbVar4 = (byte *)0x0;
  pbVar8 = param_2;
  switch(uVar3) {
  case 2:
    pbVar4 = param_2 + 2;
    if (pbVar4 == param_3) {
      return -1;
    }
    if (*pbVar4 == 0) {
      uVar12 = CONCAT44(pbVar4,(uint)*(byte *)(param_2[3] + 0x4c + param_1));
    }
    else {
      uVar12 = XML_unicode_byte_type(*pbVar4,param_2[3]);
    }
    pbVar8 = (byte *)((ulonglong)uVar12 >> 0x20);
    switch((int)uVar12) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_4 = (int)(pbVar8 + -2);
      return 0x1d;
    case 0xf:
      iVar5 = XML_big2_scanPi(param_1,pbVar8 + 2,param_3,param_4);
      return iVar5;
    case 0x10:
      iVar5 = XML_big2_scanDecl(param_1,pbVar8 + 2,param_3,param_4);
      return iVar5;
    }
    goto switchD_007f6b7c_caseD_8;
  case 4:
    pbVar4 = param_2 + 2;
    if (pbVar4 == param_3) {
      return -0x1a;
    }
    if ((*pbVar4 == 0) && (param_2[3] == 0x5d)) {
      if (param_2 + 4 == param_3) {
        return -1;
      }
      if ((param_2[4] == 0) && (param_2[5] == 0x3e)) {
        *param_4 = (int)(param_2 + 6);
        return 0x22;
      }
    }
    *param_4 = (int)pbVar4;
    return 0x1a;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
switchD_007f6b7c_caseD_8:
    *param_4 = (int)pbVar8;
    return 0;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    break;
  case 9:
    if (param_2 + 2 == param_3) {
      *param_4 = (int)param_3;
      return -0xf;
    }
  case 10:
  case 0x15:
    param_2 = param_2 + 2;
    do {
      if (param_2 == param_3) {
        *param_4 = (int)param_2;
        return 0xf;
      }
      if (*param_2 == 0) {
        uVar12 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
      }
      else {
        uVar12 = XML_unicode_byte_type(CONCAT31((int3)((uint)pbVar4 >> 8),*param_2),param_2[1]);
      }
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      iVar5 = (int)uVar12;
      if (iVar5 == 9) {
        pbVar4 = (byte *)(iVar7 + 2);
        if (pbVar4 == param_3) goto LAB_007f690d;
      }
      else {
        pbVar4 = (byte *)0x0;
        if ((iVar5 != 10) && (pbVar4 = (byte *)0x0, iVar5 != 0x15)) {
LAB_007f690d:
          *param_4 = iVar7;
          return 0xf;
        }
      }
      param_2 = (byte *)(iVar7 + 2);
    } while( true );
  case 0xb:
    *param_4 = (int)(param_2 + 2);
    return 0x11;
  case 0xc:
    iVar5 = XML_big2_scanLit(0xc,param_1,param_2 + 2,param_3,param_4);
    return iVar5;
  case 0xd:
    iVar5 = XML_big2_scanLit(0xd,param_1,param_2 + 2,param_3,param_4);
    return iVar5;
  case 0x13:
    iVar5 = XML_big2_scanPoundName(param_1,param_2 + 2,param_3,param_4);
    return iVar5;
  case 0x14:
    *param_4 = (int)(param_2 + 2);
    return 0x19;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
switchD_007f67fb_caseD_17:
    iVar5 = 0x13;
    goto LAB_007f6b32;
  case 0x1d:
    uVar2 = (uint)bVar1;
    uVar3 = 1 << ((byte)uVar6 & 0x1f);
    uVar6 = (uVar6 & 0xff) >> 5;
    if ((*(uint *)(&DAT_00820fb8 + (uVar6 + (uint)(byte)(&DAT_008214b8)[uVar2] * 8) * 4) & uVar3) ==
        0) {
      if ((*(uint *)(&DAT_00820fb8 + (uVar6 + (uint)(byte)(&DAT_008215b8)[uVar2] * 8) * 4) & uVar3)
          == 0) break;
      goto switchD_007f67fb_caseD_17;
    }
  case 0x16:
  case 0x18:
    iVar5 = 0x12;
LAB_007f6b32:
    pbVar8 = param_2 + 2;
    param_2 = (byte *)iVar5;
joined_r0x007f6b3a:
    if (pbVar8 == param_3) {
      return -iVar5;
    }
    bVar1 = *pbVar8;
    uVar9 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar9,bVar1);
    if (bVar1 == 0) {
      uVar6 = (uint)pbVar8[1];
      uVar12 = CONCAT44(pbVar8,(uint)*(byte *)(pbVar8[1] + 0x4c + param_1));
      iVar5 = (int)param_2;
    }
    else {
      uVar12 = XML_unicode_byte_type(uVar2,pbVar8[1]);
      uVar6 = extraout_ECX_00;
    }
    pbVar4 = (byte *)((ulonglong)uVar12 >> 0x20);
    pbVar8 = pbVar4;
    switch((int)uVar12) {
    case 5:
      if ((int)param_3 - (int)pbVar4 < 2) {
        return -2;
      }
      *param_4 = (int)pbVar4;
      return 0;
    case 6:
      bVar11 = SBORROW4((int)param_3 - (int)pbVar4,3);
      bVar10 = ((int)param_3 - (int)pbVar4) + -3 < 0;
      goto LAB_007f6c7b;
    case 7:
      if ((int)param_3 - (int)pbVar4 < 4) {
        return -2;
      }
      *param_4 = (int)pbVar4;
      return 0;
    default:
      goto switchD_007f6b7c_caseD_8;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = (int)pbVar4;
      return iVar5;
    case 0xf:
      if (iVar5 != 0x13) {
        *param_4 = (int)(pbVar4 + 2);
        return 0x1e;
      }
      goto switchD_007f6b7c_caseD_8;
    case 0x17:
      pbVar8 = pbVar4 + 2;
      if (iVar5 != 0x12) goto code_r0x007f6bbd;
      if (pbVar8 == param_3) {
        return -1;
      }
      bVar1 = *pbVar8;
      uVar2 = CONCAT31(uVar9,bVar1);
      param_2 = (byte *)0x29;
      if (bVar1 == 0) {
        uVar6 = (uint)pbVar4[3];
        uVar12 = CONCAT44(pbVar8,(uint)*(byte *)(pbVar4[3] + 0x4c + param_1));
      }
      else {
        uVar12 = XML_unicode_byte_type(uVar2,pbVar4[3]);
        uVar6 = extraout_ECX_01;
      }
      break;
    case 0x1d:
      uVar2 = 1 << ((byte)uVar6 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar2)
          == 0) goto switchD_007f67fb_caseD_3;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      pbVar8 = pbVar4 + 2;
      goto joined_r0x007f6b3a;
    case 0x21:
      if (iVar5 == 0x13) {
        *param_4 = (int)pbVar4;
        return 0;
      }
      *param_4 = (int)(pbVar4 + 2);
      return 0x1f;
    case 0x22:
      if (iVar5 == 0x13) {
        *param_4 = (int)pbVar4;
        return 0;
      }
      *param_4 = (int)(pbVar4 + 2);
      return 0x20;
    }
    pbVar8 = (byte *)((ulonglong)uVar12 >> 0x20);
    iVar5 = 0x29;
    switch((int)uVar12) {
    case 5:
      bVar11 = SBORROW4((int)param_3 - (int)pbVar8,2);
      bVar10 = ((int)param_3 - (int)pbVar8) + -2 < 0;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar8 < 3) {
        return -2;
      }
      *param_4 = (int)pbVar8;
      return 0;
    case 7:
      bVar11 = SBORROW4((int)param_3 - (int)pbVar8,4);
      bVar10 = ((int)param_3 - (int)pbVar8) + -4 < 0;
      break;
    default:
      goto switchD_007f6c23_caseD_8;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f6c23_caseD_16;
    case 0x1d:
      uVar2 = 1 << ((byte)uVar6 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar2)
          == 0) goto switchD_007f6b7c_caseD_8;
switchD_007f6c23_caseD_16:
      pbVar8 = pbVar8 + 2;
      goto joined_r0x007f6b3a;
    }
LAB_007f6c7b:
    if (bVar11 != bVar10) {
      return -2;
    }
    break;
  case 0x1e:
    iVar5 = XML_big2_scanPercent(param_1,param_2 + 2,param_3,param_4);
    return iVar5;
  case 0x1f:
    *param_4 = (int)(param_2 + 2);
    return 0x17;
  case 0x20:
    pbVar4 = param_2 + 2;
    if (pbVar4 == param_3) {
      return -0x18;
    }
    if (*pbVar4 == 0) {
      uVar12 = CONCAT44(pbVar4,(uint)*(byte *)(param_2[3] + 0x4c + param_1));
    }
    else {
      uVar12 = XML_unicode_byte_type(*pbVar4,param_2[3]);
    }
    pbVar8 = (byte *)((ulonglong)uVar12 >> 0x20);
    switch((int)uVar12) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = (int)pbVar8;
      return 0x18;
    case 0xf:
      *param_4 = (int)(pbVar8 + 2);
      return 0x23;
    case 0x21:
      *param_4 = (int)(pbVar8 + 2);
      return 0x24;
    case 0x22:
      *param_4 = (int)(pbVar8 + 2);
      return 0x25;
    }
    break;
  case 0x23:
    *param_4 = (int)(param_2 + 2);
    return 0x26;
  case 0x24:
    *param_4 = (int)(param_2 + 2);
    return 0x15;
  }
switchD_007f67fb_caseD_3:
  *param_4 = (int)pbVar8;
  return 0;
code_r0x007f6bbd:
  if (iVar5 == 0x29) {
switchD_007f6c23_caseD_8:
    iVar5 = 0x13;
    param_2 = (byte *)0x13;
  }
  goto joined_r0x007f6b3a;
}

