
undefined4 XML_big2_scanPercent(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  uVar5 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar4 = (uint)param_2[1];
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar7 = XML_unicode_byte_type(uVar5,param_2[1]);
    param_2 = (byte *)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    uVar4 = extraout_ECX;
  }
  switch(uVar3) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    goto LAB_007f70c1;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = param_2;
    return 0x16;
  case 0x16:
  case 0x18:
switchD_007f7091_caseD_16:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
LAB_007f70d8:
    bVar1 = *param_2;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar1);
    if (bVar1 == 0) {
      uVar4 = (uint)param_2[1];
      uVar7 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
    }
    else {
      uVar7 = XML_unicode_byte_type(uVar5,param_2[1]);
      uVar4 = extraout_ECX_00;
    }
    param_2 = (byte *)((ulonglong)uVar7 >> 0x20);
    switch((int)uVar7) {
    case 5:
      bVar6 = SBORROW4((int)param_3 - (int)param_2,2);
      iVar2 = ((int)param_3 - (int)param_2) + -2;
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      *param_4 = param_2;
      return 0;
    case 7:
      bVar6 = SBORROW4((int)param_3 - (int)param_2,4);
      iVar2 = ((int)param_3 - (int)param_2) + -4;
      break;
    default:
      goto switchD_007f7091_caseD_8;
    case 0x12:
      *param_4 = param_2 + 2;
      return 0x1c;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f7141_caseD_16;
    case 0x1d:
      uVar5 = 1 << ((byte)uVar4 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar5)
          != 0) goto switchD_007f7141_caseD_16;
      goto LAB_007f70c1;
    }
    if (bVar6 != iVar2 < 0) {
      return 0xfffffffe;
    }
    break;
  case 0x1d:
    uVar5 = 1 << ((byte)uVar4 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar5) !=
        0) goto switchD_007f7091_caseD_16;
LAB_007f70c1:
    *param_4 = param_2;
    return 0;
  }
switchD_007f7091_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_007f7141_caseD_16:
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  goto LAB_007f70d8;
}

