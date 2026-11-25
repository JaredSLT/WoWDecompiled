
undefined4 XML_big2_scanEndTag(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar4;
  undefined8 uVar5;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar3 = (uint)param_2[1];
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar5 = XML_unicode_byte_type(uVar4,param_2[1]);
    param_2 = (byte *)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uint)uVar5;
    uVar3 = extraout_ECX;
  }
  switch(uVar2) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    goto switchD_007f612d_caseD_8;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
switchD_007f612d_caseD_8:
    *param_4 = param_2;
    return 0;
  case 0x16:
  case 0x18:
switchD_007f6081_caseD_16:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    do {
      bVar1 = *param_2;
      uVar4 = CONCAT31((int3)(uVar4 >> 8),bVar1);
      if (bVar1 == 0) {
        uVar3 = (uint)param_2[1];
        uVar5 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
      }
      else {
        uVar5 = XML_unicode_byte_type(uVar4,param_2[1]);
        uVar3 = extraout_ECX_00;
      }
      param_2 = (byte *)((ulonglong)uVar5 >> 0x20);
      switch((int)uVar5) {
      case 5:
        if ((int)param_3 - (int)param_2 < 2) {
          return 0xfffffffe;
        }
        goto switchD_007f612d_caseD_8;
      case 6:
        if ((int)param_3 - (int)param_2 < 3) {
          return 0xfffffffe;
        }
        goto switchD_007f6081_caseD_8;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      default:
        goto switchD_007f612d_caseD_8;
      case 9:
      case 10:
      case 0x15:
        param_2 = param_2 + 2;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        goto LAB_007f61c0;
      case 0xb:
        goto switchD_007f612d_caseD_b;
      case 0x1d:
        uVar4 = 1 << ((byte)uVar3 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar4)
            == 0) goto switchD_007f6081_caseD_8;
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        param_2 = param_2 + 2;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      }
    } while( true );
  case 0x1d:
    uVar4 = 1 << ((byte)uVar3 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar4) !=
        0) goto switchD_007f6081_caseD_16;
  }
switchD_007f6081_caseD_8:
  *param_4 = param_2;
  return 0;
LAB_007f61c0:
  if (*param_2 == 0) {
    uVar5 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
  }
  else {
    uVar5 = XML_unicode_byte_type(*param_2,param_2[1]);
  }
  param_2 = (byte *)((ulonglong)uVar5 >> 0x20);
  switch((int)uVar5) {
  case 9:
  case 10:
  case 0x15:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    break;
  case 0xb:
    goto switchD_007f612d_caseD_b;
  default:
    goto switchD_007f612d_caseD_8;
  }
  goto LAB_007f61c0;
switchD_007f612d_caseD_b:
  *param_4 = param_2 + 2;
  return 5;
}

