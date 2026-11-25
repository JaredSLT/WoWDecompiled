
byte * __fastcall
XML_little2_scanPi(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4,byte *param_5,
            undefined4 *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  
  pbVar1 = param_5;
  pbVar7 = param_4;
  if (param_4 == param_5) {
    return (byte *)0xffffffff;
  }
  uVar4 = CONCAT31((int3)((uint)param_2 >> 8),param_4[1]);
  if (param_4[1] == 0) {
    uVar3 = (uint)*param_4;
    uVar9 = CONCAT44(uVar4,(uint)*(byte *)(*param_4 + 0x4c + param_3));
  }
  else {
    uVar9 = XML_unicode_byte_type(uVar4,*param_4);
    uVar3 = extraout_ECX;
  }
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  switch((int)uVar9) {
  case 5:
    pbVar8 = pbVar7;
    if ((int)pbVar1 - (int)pbVar7 < 2) {
      return (byte *)0xfffffffe;
    }
    break;
  case 6:
    if ((int)pbVar1 - (int)pbVar7 < 3) {
      return (byte *)0xfffffffe;
    }
  default:
switchD_007f2733_caseD_8:
    *param_6 = pbVar7;
    return (byte *)0x0;
  case 7:
    if ((int)pbVar1 - (int)pbVar7 < 4) {
      return (byte *)0xfffffffe;
    }
LAB_007f288d:
    *param_6 = pbVar7;
    return (byte *)0x0;
  case 0x1d:
    uVar5 = uVar6 & 0xff;
    uVar6 = 1 << ((byte)uVar3 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[uVar5] * 8) * 4) & uVar6) ==
        0) {
      *param_6 = pbVar7;
      return (byte *)0x0;
    }
  case 0x16:
  case 0x18:
    pbVar7 = pbVar7 + 2;
    if (pbVar7 == pbVar1) {
      return (byte *)0xffffffff;
    }
    do {
      uVar4 = CONCAT31((int3)(uVar6 >> 8),pbVar7[1]);
      if (pbVar7[1] == 0) {
        uVar3 = (uint)*pbVar7;
        uVar9 = CONCAT44(uVar4,(uint)*(byte *)(*pbVar7 + 0x4c + param_3));
      }
      else {
        uVar9 = XML_unicode_byte_type(uVar4,*pbVar7);
        uVar3 = extraout_ECX_00;
      }
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
      pbVar8 = pbVar7;
      switch((int)uVar9) {
      case 5:
        if ((int)pbVar1 - (int)pbVar7 < 2) {
          return (byte *)0xfffffffe;
        }
        goto switchD_007f27f0_caseD_8;
      case 6:
        if ((int)pbVar1 - (int)pbVar7 < 3) {
          return (byte *)0xfffffffe;
        }
        goto switchD_007f2733_caseD_8;
      case 7:
        if ((int)pbVar1 - (int)pbVar7 < 4) {
          return (byte *)0xfffffffe;
        }
        *param_6 = pbVar7;
        return (byte *)0x0;
      default:
        goto switchD_007f27f0_caseD_8;
      case 9:
      case 10:
      case 0x15:
        iVar2 = XML_little2_checkPiTarget(param_3,param_4,pbVar7,&param_4);
        if (iVar2 == 0) goto LAB_007f288d;
        pbVar8 = pbVar7 + 2;
        if (pbVar8 == pbVar1) {
          return (byte *)0xffffffff;
        }
        iVar2 = (int)pbVar1 - (int)pbVar8;
        goto LAB_007f28a8;
      case 0xf:
        iVar2 = XML_little2_checkPiTarget(param_3,param_4,pbVar7,&param_4);
        if (iVar2 == 0) goto switchD_007f2733_caseD_8;
        pbVar8 = pbVar7 + 2;
        if (pbVar8 == pbVar1) {
          return (byte *)0xffffffff;
        }
        if ((pbVar7[3] == 0) && (*pbVar8 == 0x3e)) {
          *param_6 = pbVar7 + 4;
          return param_4;
        }
        goto switchD_007f27f0_caseD_8;
      case 0x1d:
        uVar5 = uVar6 & 0xff;
        uVar6 = 1 << ((byte)uVar3 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[uVar5] * 8) * 4) & uVar6)
            == 0) goto LAB_007f288d;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        pbVar7 = pbVar7 + 2;
        if (pbVar7 == pbVar1) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  }
switchD_007f27f0_caseD_8:
  *param_6 = pbVar8;
  return (byte *)0x0;
LAB_007f28a8:
  if (pbVar8[1] == 0) {
    uVar3 = (uint)*(byte *)(*pbVar8 + 0x4c + param_3);
  }
  else {
    uVar3 = XML_unicode_byte_type(pbVar8[1],*pbVar8);
    iVar2 = extraout_ECX_01;
  }
  switch(uVar3) {
  case 0:
  case 1:
  case 8:
    goto switchD_007f27f0_caseD_8;
  case 5:
    if (iVar2 < 2) {
      return (byte *)0xfffffffe;
    }
  default:
    pbVar7 = pbVar8 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6:
    if (iVar2 < 3) {
      return (byte *)0xfffffffe;
    }
    pbVar7 = pbVar8 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7:
    if (iVar2 < 4) {
      return (byte *)0xfffffffe;
    }
    pbVar7 = pbVar8 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf:
    pbVar7 = pbVar8 + 2;
    iVar2 = iVar2 + -2;
    if (pbVar7 == pbVar1) {
      return (byte *)0xffffffff;
    }
    if ((pbVar8[3] == 0) && (*pbVar7 == 0x3e)) {
      *param_6 = pbVar8 + 4;
      return param_4;
    }
  }
  pbVar8 = pbVar7;
  if (pbVar7 == pbVar1) {
    return (byte *)0xffffffff;
  }
  goto LAB_007f28a8;
}

